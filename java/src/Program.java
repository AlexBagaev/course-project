import passsystem.*;

public class Program {

    public static void main(String[] args) {

        Journal<Contractor> contractorJournal =
                new Journal<>("Журнал подрядчиков");

        Journal<Employee> employeeJournal =
                new Journal<>("Журнал сотрудников");

        Contractor contractor1 = new Contractor("Иван", "Иванов", "Иванович", "ООО Нефть", "ecology");
        contractor1.createPass();
        Contractor contractor2 = new Contractor("Иван", "Иванов", "Андреевич", "ООО РемПро", "repair");
        contractor2.createPass();

        contractorJournal.createRecord(contractor1, "Доступ разрешён");
        contractorJournal.createRecord(contractor2, "Доступ запрещён");

        contractorJournal.createRecord("Журнал подрядчиков создан");

        Employee employee1 = new Employee("Алексей", "Алексеевич", "Иванович", "office");
        employee1.createPass();
        Employee employee2 = new Employee("Алексей", "Краснов", "Иванович", "worker");
        employee2.createPass();

        employeeJournal.createRecord(employee1, "Доступ разрешён");
        employeeJournal.createRecord(employee2, "Доступ разрешён");

        employeeJournal.createRecord("Журнал сотрудников создан");

        System.out.println("=== ЖУРНАЛ ПОДРЯДЧИКОВ ===");
        Journal.printJournal(contractorJournal);

        System.out.println("\n=== ЖУРНАЛ СОТРУДНИКОВ ===");
        Journal.printJournal(employeeJournal);

        Journal<Contractor> anotherJournal =
                new Journal<>("Журнал подрядчиков");

        System.out.println("\n=== СРАВНЕНИЕ ЖУРНАЛОВ ===");
        System.out.println(
                "Журналы имеют одинаковое имя: "
                + contractorJournal.equals(anotherJournal)
        );
    }
}