package passsystem;

public abstract class BasePerson {
  private String firstName;
  private String middleName;
  private String lastName;

  protected BasePerson(String firstName, String middleName, String lastName) {
    this.firstName = firstName;
    this.middleName = middleName;
    this.lastName = lastName;
  }

  protected BasePerson(BasePerson other) {
    this.firstName = other.firstName;
    this.middleName = other.middleName;     
    this.lastName = other.lastName;
  }

  public abstract String getType();
  public String getFirstName() { return firstName; }
  public String getMiddleName() { return middleName; }
  public String getLastName() { return lastName; }

  public void displayInfo() {
    System.out.println("ФИО: " + firstName + " " + middleName + " " + lastName);
  }
  public void setFirstName(String firstName) { this.firstName = firstName; }
}
