import passsystem.*;

public class Program {

public static void main(String[] args) {

    System.out.println("=== 1. Демонстрация поверхностного и глубокого копирования ===\n");

    {
    System.out.println("=== Создание объектов поверхностного копирования ===");
    Contractor original = new Contractor("Иван", "Иванов", "Иванович","Стройцентр", "ремонт");
    Contractor copy = original;
    System.out.println("\n=== Информация об объектах ===");
    System.out.println("Первый объект:");
    original.displayInfo();
    System.out.println("Второй объект:");
    copy.displayInfo();
    System.out.println("\n=== Изменим имя копии и выведем оригинал ===");
    copy.setFirstName("Олег");
    original.displayInfo();
    }  

    System.out.println("\n=== Создание объекта глубокого копирования ===");

    {
    Contractor original = new Contractor("Иван", "Иванов", "Иванович","Стройцентр", "ремонт");

    Contractor copy = new Contractor(original);

    System.out.println("=== Информация об объектах ===");
    System.out.println("Первый объект:");
    original.displayInfo();

    System.out.println("Второй объект:");
    copy.displayInfo();

    System.out.println("\n=== Изменим имя копии и выведем оригинал ===");
    copy.setFirstName("Олег");
    original.displayInfo();

    System.out.println("\n=== Уничтожим объекты ===");
    }

  System.out.println("\n=== 2. Обращение к объектам через базовый указатель ===");

  BasePerson[] arr = new BasePerson[3];

  arr[0] = new Contractor("Иван", "Иванов", "Иванович","Стройцентр", "ремонт");
  arr[1] = new Employee("Олег", "Бобров", "Сергеевич","рабочий");
  arr[2] = new Contractor("Борис", "Гусев", "Олегович","Экоцентр", "экология");

  for (int i = 0; i < 3; i++) {
    System.out.println("Объект номер " + (i + 1));
    arr[i].displayInfo();
  }
  System.out.println("\n=== Уничтожим объекты массива ===");

  for (int i = 0; i < 3; i++) {
    arr[i] = null;
  }
  }
}