    #include "accessSystem.hpp"

    namespace accessSystem 
    {   
        std::vector<std::unique_ptr<person::IPassManager>> AccessSystem::m_allWorkers;
        std::vector<std::unique_ptr<checkpoint::Checkpoint>> AccessSystem::m_allCheckpoints;

        bool AccessSystem::FindObjects(auto& personResult, auto& checkpointResult, std::string_view id, std::string_view checkpointName)
        {
            // Блок поиска персонала по id
            personResult = std::ranges::find_if(m_allWorkers, [id](const auto& person) {
                return person->GetPass().GetId() == id;
            });
            
            if (personResult == m_allWorkers.end()) 
            {
                std::cout << "Персонала с id " << id << " не обнаруженно\n";
                return false;
            }
            
            // Блок поиска checkpoint по системному имени
            checkpointResult = std::ranges::find_if(m_allCheckpoints, [checkpointName](const auto& checkpoint) {
                return checkpoint->GetCheckpointName() == checkpointName;
            });

            if (checkpointResult == m_allCheckpoints.end())
            {
                std::cout << "КПП с именем " << checkpointName << " не обнаруженно\n";
                return false;
            }

            return true;
        }

        void AccessSystem::MakeEntrance()
        {   
            std::string inputPerson, inputCheckpoint;
            auto personPtr = m_allWorkers.end();
            auto checkpointPtr = m_allCheckpoints.end();

            do 
            {   
                std::cout << "Введите id сотрудника: ";
                std::getline(std::cin, inputPerson);

                if (inputPerson.empty()) 
                {
                    std::cout << "Ошибка: ввод не может быть пустым!\n";
                }

            } while (inputPerson.empty());

            std::string id = inputPerson;

            do 
            {   
                std::cout << "Введите системное имя КПП: ";
                std::getline(std::cin, inputCheckpoint);

                if (inputCheckpoint.empty()) 
                {
                    std::cout << "Ошибка: ввод не может быть пустым!\n";
                }

            } while (inputCheckpoint.empty());

            std::string checkpointName = inputCheckpoint;

            if (!AccessSystem::FindObjects(personPtr, checkpointPtr, id, checkpointName))
            {
                return;
            }

            auto* abstractPtr = dynamic_cast<person::BasePerson*>((*personPtr).get());

            if (abstractPtr->GetLocaleStatus() != nullptr)
            {
                std::cout << "Сотрудник уже на территории локации. Вход не возможен\n";
                return;
            }

            if ((*checkpointPtr)->CheckPass((*personPtr)->GetPass()))
            {
                std::cout << "Доступ разрешён\n";
                abstractPtr->SetLocaleStatus((*checkpointPtr).get());
            }
            else 
            {
                std::cout << "Доступ запрещён\n";
            }

        } 

        void AccessSystem::MakeExit()
        {   
            std::string inputPerson, inputCheckpoint;
            auto personPtr = m_allWorkers.end();
            auto checkpointPtr = m_allCheckpoints.end();

            do 
            {   
                std::cout << "Введите id сотрудника: ";
                std::getline(std::cin, inputPerson);

                if (inputPerson.empty()) 
                {
                    std::cout << "Ошибка: ввод не может быть пустым!\n";
                }

            } while (inputPerson.empty());

            std::string id = inputPerson;

            do 
            {   
                std::cout << "Введите системное имя КПП: ";
                std::getline(std::cin, inputCheckpoint);

                if (inputCheckpoint.empty()) 
                {
                    std::cout << "Ошибка: ввод не может быть пустым!\n";
                }

            } while (inputCheckpoint.empty());

            std::string checkpointName = inputCheckpoint;

            if (!AccessSystem::FindObjects(personPtr, checkpointPtr, id, checkpointName))
            {
                return;
            }
            
            auto* abstractPtr = dynamic_cast<person::BasePerson*>((*personPtr).get());

            if (abstractPtr->GetLocaleStatus() == nullptr) 
            {
                std::cout << "Сотрудник не обнаружен на локации\n";
                return;
            }

            if (abstractPtr->GetLocaleStatus() != (*checkpointPtr).get())
            {
                std::cout << "Выход через данное КПП невозможен\n";
                return;
            }

            if ((*checkpointPtr)->CheckPass((*personPtr)->GetPass()))
            {
                std::cout << "Доступ разрешён\n";
                abstractPtr->SetLocaleStatus(nullptr);
            }
            else 
            {
                std::cout << "Доступ запрещён\n";
            }
    
        }

        
        void AccessSystem::AddSubject()
        {
            std::string firstName;
            std::string middleName;
            std::string lastName;
            std::int32_t type{};
            std::int32_t chooseType{};
            std::string positionType;
            std::string companyName;

            // Ввод имени
            do
            {
                std::cout << "\nВведите имя сотрудника: ";
                std::getline(std::cin, firstName);

                if (firstName.empty())
                    std::cout << "\nИмя не может быть пустым!\n";

            } while (firstName.empty());

            // Ввод фамилии
            do
            {
                std::cout << "\nВведите фамилию сотрудника: ";
                std::getline(std::cin, lastName);

                if (lastName.empty())
                    std::cout << "\nФамилия не может быть пустой!\n";

            } while (lastName.empty());

            // Ввод отчества
            do
            {
                std::cout << "\nВведите отчество сотрудника: ";
                std::getline(std::cin, middleName);

                if (middleName.empty())
                    std::cout << "\nОтчество не может быть пустым!\n";

            } while (middleName.empty());

            // Выбор типа субъекта
            do
            {
                std::cout << "\nВыберите тип:"
                        << "\n1 - Сотрудник"
                        << "\n2 - Подрядчик"
                        << "\nВаш выбор: ";

                if (!(std::cin >> type))
                {
                    std::cout << "\nНеобходимо ввести число!\n";
                    std::cin.clear();
                    type = 0;
                }

                std::cin.ignore(
                    std::numeric_limits<std::streamsize>::max(), '\n'
                );

                if (type != 1 && type != 2)
                    std::cout << "\nВыбран вариант не из ответов!\n";

            } while (type != 1 && type != 2);

            switch (type)
            {
                case 1:
                {
                    // Выбор должности сотрудника
                    do
                    {
                        std::cout << "\nВыберите тип позиции:"
                                << "\n1 - Офисный рабочий"
                                << "\n2 - Рабочий"
                                << "\n3 - Сотрудник охраны"
                                << "\nВаш выбор: ";

                        if (!(std::cin >> chooseType))
                        {
                            std::cout << "\nНеобходимо ввести число!\n";
                            std::cin.clear();
                            chooseType = 0;
                        }

                        std::cin.ignore(
                            std::numeric_limits<std::streamsize>::max(), '\n'
                        );

                        if (chooseType < 1 || chooseType > 3)
                            std::cout << "\nВыбран вариант не из ответов!\n";

                    } while (chooseType < 1 || chooseType > 3);

                    switch (chooseType)
                    {
                        case 1:
                            positionType = "office";
                            break;

                        case 2:
                            positionType = "worker";
                            break;

                        case 3:
                            positionType = "security";
                            break;
                    }

                    m_allWorkers.push_back(
                        std::make_unique<person::Employee>(
                            firstName,
                            middleName,
                            lastName,
                            positionType
                        )
                    );

                    m_allWorkers.back()->CreatePass();
                    break;
                }

                case 2:
                {
                    // Ввод названия компании
                    do
                    {
                        std::cout << "\nВведите название компании: ";
                        std::getline(std::cin, companyName);

                        if (companyName.empty())
                            std::cout << "\nНазвание компании не может быть пустым!\n";

                    } while (companyName.empty());

                    // Выбор типа компании
                    do
                    {
                        std::cout << "\nВыберите тип компании:"
                                << "\n1 - Ремонтная"
                                << "\n2 - Доставка"
                                << "\n3 - Экологический надзор"
                                << "\nВаш выбор: ";

                        if (!(std::cin >> chooseType))
                        {
                            std::cout << "\nНеобходимо ввести число!\n";
                            std::cin.clear();
                            chooseType = 0;
                        }

                        std::cin.ignore(
                            std::numeric_limits<std::streamsize>::max(), '\n'
                        );

                        if (chooseType < 1 || chooseType > 3)
                            std::cout << "\nВыбран вариант не из ответов!\n";

                    } while (chooseType < 1 || chooseType > 3);

                    switch (chooseType)
                    {
                        case 1:
                            positionType = "repair";
                            break;

                        case 2:
                            positionType = "logistics";
                            break;

                        case 3:
                            positionType = "ecology";
                            break;
                    }

                    m_allWorkers.push_back(
                        std::make_unique<person::Contractor>(
                            firstName,
                            middleName,
                            lastName,
                            companyName,
                            positionType
                        )
                    );

                    m_allWorkers.back()->CreatePass();
                    break;
                }
            }
        }

        void AccessSystem::DeleteSubject()
        {   
            std::string inputPerson;

            do {   
                std::cout << "Введите id сотрудника: ";
                std::getline(std::cin, inputPerson);

                if (inputPerson.empty()) 
                {
                    std::cout << "Ошибка: ввод не может быть пустым!\n";
                }

            } while (inputPerson.empty());

            std::string id = inputPerson;

            auto result = std::erase_if(m_allWorkers, [id](const auto& person) {
                return person->GetPass().GetId() == id;
            });

            if (result < 1)
            {
                std::cout << "Работника с таким id не обнаруженно\n";
                return;
            } 
            else 
            {
                std::cout << "Работник успешно уволен\n";
                return; 
            }
        }

        void AccessSystem::FirstLaunch()
        {   
            // Создание кпп 
            m_allCheckpoints.push_back(std::make_unique<checkpoint::Checkpoint>("office", 2));
            m_allCheckpoints.push_back(std::make_unique<checkpoint::Checkpoint>("storage", 1));
            m_allCheckpoints.push_back(std::make_unique<checkpoint::Checkpoint>("boiler", 3));
            m_allCheckpoints.push_back(std::make_unique<checkpoint::Checkpoint>("turbine", 3));
            m_allCheckpoints.push_back(std::make_unique<checkpoint::Checkpoint>("electrical", 3));

            // Создание персонала
            m_allWorkers.push_back(
                std::make_unique<person::Contractor>(
                    "Алексей",
                    "Рыбаков",
                    "Андреевич",
                    "ООО ЭкоСити",
                    "ecology"
                )
            );
            m_allWorkers.back()->CreatePass();
                    m_allWorkers.push_back(
                std::make_unique<person::Contractor>(
                    "Алексей",
                    "Пасатижкин",
                    "Викторович",
                    "ООО Ремонт",
                    "repair"
                )
            );
            m_allWorkers.back()->CreatePass();
            m_allWorkers.push_back(
                std::make_unique<person::Contractor>(
                    "Игорь",
                    "Быстроногов",  
                    "Петрович",
                    "ООО Грузилка",
                    "logistics"
                )
            );
            m_allWorkers.back()->CreatePass();
            m_allWorkers.push_back(
            std::make_unique<person::Employee>(
                "Виталий",
                "Синтепон",
                "Григорьевич",
                "worker"
            )
            );
            m_allWorkers.back()->CreatePass();
            m_allWorkers.push_back(
            std::make_unique<person::Employee>(
                "Николай",
                "Белов",
                "Николаевич",
                "office"
            )
            );
            m_allWorkers.back()->CreatePass();
            m_allWorkers.push_back(
            std::make_unique<person::Employee>(
                "Иван",
                "Иванов",
                "Иванович",
                "security"
            )
            );
            m_allWorkers.back()->CreatePass();
        }

        void AccessSystem::PrintInfoPersonal()
        {   
            person::BasePerson* abstractPtr;

            for (auto& worker : m_allWorkers)
            {
                abstractPtr = dynamic_cast<person::BasePerson*>(worker.get());
                abstractPtr->DisplayInfo();
                std::cout << "--------------------------------------------------------------\n";
            }
        }

        void AccessSystem::PrintInfoCheckpoint()
        {
            for (auto& checkpoint : m_allCheckpoints) 
            {
                checkpoint->DisplayInfo();
                std::cout << "--------------------------------------------------------------\n";
            }
        }
    };