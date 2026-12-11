package passsystem;

public class Pass {

  private static int passCounter = 0;
  private String id;
  private int accessLevel;
  private boolean validPass;

  public Pass() {
    System.out.println("Вызван конструктор класса Pass");
  }

  public Pass(String id, int accessLevel, boolean validPass) {
    this.id = id;
    this.accessLevel = accessLevel;
    this.validPass = validPass;
    ++passCounter;
    System.out.println("Создан объект класса Pass");
  }

  public Pass(Pass other) {
    this.id = other.id;
    this.accessLevel = other.accessLevel;
    this.validPass = other.validPass;
    ++passCounter;
    System.out.println("Вызван конструктор копирования класса Pass");
  }

  public String getId() { return id; }
  public int getAccessLevel() { return accessLevel; }
  public boolean getValidPass() { return validPass; }
  public void setId(String id) { this.id = id;}
  public void setAccessLevel(int accessLevel) { this.accessLevel = accessLevel; }
  public void setValidPass(boolean validPass) { this.validPass = validPass; }
  public static int getPassCount() { return passCounter; }

  @Override 
  public String toString() {
    return "Состояние пропуска" + id + ": "
      + (validPass ? "активирован." : "деактивирован.");
  }
}
