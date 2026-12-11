package passsystem;

public class Vizitor extends BasePerson{

    Vizitor(String firstName, String middleName, String lastName) {
        super(firstName, middleName, lastName);
    }

    public String getType() { return "Посититель"; }
}
