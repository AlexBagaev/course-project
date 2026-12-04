package passsystem;

public abstract class BasePerson {
  private String firstName;
  private String middleName;
  private String lastName;
  protected Pass pass;

  protected BasePerson(String firstName, String middleName, String lastName) {
    this.firstName = firstName;
    this.middleName = middleName;
    this.lastName = lastName;
    pass = new Pass();
    System.out.println("Вызван конструктор класс BasePerson");
  }

  protected BasePerson(BasePerson other) {
    this.firstName = other.firstName;
    this.middleName = other.middleName;     
    this.lastName = other.lastName;
    this.pass = new Pass(other.pass);
    System.out.println("Вызван конструктор копирования класса BasePerson"); 
  }

  public abstract void calculateAccessLevel();
  public abstract String getType();
  public abstract void createPass();

  public void displayInfo() {
    System.out.println("ФИО: " + firstName + " " + middleName + " " + lastName);
  }
  public void setFirstName(String firstName) { this.firstName = firstName; }
}
