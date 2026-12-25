package passsystem;

import java.util.ArrayList;
import java.util.List;
import java.util.concurrent.atomic.AtomicInteger;
import java.util.function.IntSupplier;

public class Program {

    public static void main(String[] args) {

        List<Employee>   employees   = new ArrayList<>();
        List<Contractor> contractors = new ArrayList<>();


        Employee emp1 = new Employee("Иван",    "Иванович",   "Иванов",  "office");
        emp1.createPass();
        employees.add(emp1);

        Employee emp2 = new Employee("Пётр",    "Петрович",   "Петров",  "Администратор");
        emp2.createPass();
        employees.add(emp2);

        Employee emp3 = new Employee("Алексей", "Алексеевич", "Сидоров", "Менеджер");
        emp3.createPass();
        employees.add(emp3);

        Contractor c1 = new Contractor("Сергей", "Сергеевич", "Смирнов",
                "СтройКомпани", "Строительство");
        c1.createPass();
        contractors.add(c1);

        Contractor c2 = new Contractor("Андрей", "Андреевич", "Кузнецов",
                "ТехСервис", "Обслуживание");
        c2.createPass();
        contractors.add(c2);

        System.out.println("Исходный список сотрудников:");
        AccessSystem.printAll(employees);

        System.out.println("\nСписок подрядчиков:");
        AccessSystem.printAll(contractors);

        AccessSystem system = new AccessSystem(employees, contractors);

        System.out.println("=== Демонстрация раннего и позднего связывания ===\n");

        System.out.println("\nСотрудники после сортировки:");
        system.sortEmployeesByLastName();
        system.displayEmployees();

   
        System.out.println("\nПоиск подрядчика:");
        Contractor contractor = system.findContractorByLastName("Смирнов");
        if (contractor != null) {
            contractor.displayInfo();
        } else {
            System.out.println("Подрядчик не найден.");
        }


        System.out.println("\nОбобщённая лямбда для разных контейнеров:");
        List<Integer>     numbers = List.of(1, 2, 3, 4, 5);
        List<String>      words   = List.of("Первый", "Второй", "Третий");

        printContainer(numbers);
        printContainer(words);


        BasePerson bPerson = new Employee("Иван", "Иванович", "Иванов", "office");
        Employee   ePerson = new Employee("Иван", "Иванович", "Иванов", "worker");

        System.out.println("Объект с указателем на BasePerson: " + bPerson.getType());
        System.out.println("Объект с указателем на Employee:   " + ePerson.getType());


        AtomicInteger limit = new AtomicInteger(10);
        final int capturedByValue = limit.get();     
        IntSupplier byValue     = () -> capturedByValue;
        IntSupplier byReference = limit::get;        

        limit.set(30);

        System.out.println("\nЗахват переменной:");
        System.out.println("Захват по значению: " + byValue.getAsInt());
        System.out.println("Захват по ссылке:   " + byReference.getAsInt());
    }


    private static <T> void printContainer(List<T> container) {
        for (T element : container) {
            System.out.print(element + "; ");
        }
        System.out.println();
    }
}