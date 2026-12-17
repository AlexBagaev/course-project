package passsystem;


import java.util.ArrayList;
import java.util.List;
import java.util.Objects;

public class Journal<T extends BasePerson> {

    private String name;
    private List<String> logs;
    private int count;

    public Journal(String name) {
        this.name = name;
        this.logs = new ArrayList<>();
        this.count = 0;
    }

    public void createRecord(T person, String accessResult) {

        String num = String.valueOf(logs.size());

        String fio = person.getFirstName() + " "
                   + person.getMiddleName() + " "
                   + person.getLastName() + " ";

        String record = num + " "
                      + person.getType() + " "
                      + fio
                      + accessResult;

        logs.add(record);
        count++;
    }

    public void createRecord(String message) {
        logs.add("[SYSTEM] " + message);
        count++;
    }

    public Journal<T> addRecord(String record) {
        logs.add(record);
        count++;
        return this;
    }

    @Override
    public boolean equals(Object obj) {
        if (this == obj) return true;
        if (!(obj instanceof Journal)) return false;

        Journal other = (Journal) obj;
        return Objects.equals(name, other.name);
    }

    @Override
    public int hashCode() {
        return Objects.hash(name);
    }

    @Override
    public String toString() {
        String result = "";

        for (String record : logs) {
            result += record + "\n";
        }

        result += "Всего посетителей: " + count;

        return result;
    }

    public static <T extends BasePerson> void printJournal(
            Journal<T> journal) {
        System.out.println(journal);
    }
}
