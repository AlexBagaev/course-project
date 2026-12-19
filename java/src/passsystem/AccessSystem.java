package passsystem;

import java.util.ArrayList;
import java.util.Comparator;
import java.util.List;


public class AccessSystem {

    private final List<Employee> allEmployees;
    private final List<Contractor> allContractors;

    public AccessSystem(List<Employee> employees, List<Contractor> contractors) {
 
        this.allEmployees = new ArrayList<>(employees);
        this.allContractors = new ArrayList<>(contractors);
    }

    /** Аналог SortEmployeesByLastName() с std::ranges::sort. */
    public void sortEmployeesByLastName() {
        allEmployees.sort((e1, e2) -> e1.getLastName().compareTo(e2.getLastName()));
    }

    public Contractor findContractorByLastName(String lastName) {
        for (Contractor contractor : allContractors) {
            if (contractor.getLastName().equals(lastName)) {
                return contractor;
            }
        }
        return null;
    }


    public void displayEmployees() {
        printAll(allEmployees);
    }

    public static <T extends BasePerson> void printAll(List<T> container) {
        for (T element : container) {
            element.displayInfo();
        }
    }
}