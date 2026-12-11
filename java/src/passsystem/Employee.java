package passsystem;

public class Employee extends BasePerson implements PassManagable{
  private String positionType;
  private Pass pass = null;

  public Employee(String firstName, String middleName, String lastName, String positionType) {
    super(firstName, middleName, lastName);
    this.positionType = positionType;
    System.out.println("Вызван конструктор с параметрами класса Employee");
  }

  public Employee(Employee other) {
    super(other);
    other.positionType = positionType;
    System.out.println("Вызван конструктор копирования класса Employee");
  }

  @Override
  public void calculateAccessLevel() {
  if (positionType.equals("office") || positionType.equals("офис")) {
    pass.setAccessLevel(5);
  }
  else if(positionType.equals("worker") || positionType.equals("рабочий")) {
    pass.setAccessLevel(1);
  }
  else if(positionType.equals("security") || positionType.equals("охрана")) {
    pass.setAccessLevel(3);
  }
  pass.setValidPass(true);
  }

  @Override
  public void createPass() {
    pass = new Pass();
    calculateAccessLevel();
    String firstSymbol =  null;
    int idNum = Pass.getPassCount();
    if (positionType.equals("office") || positionType.equals("офис")) {
      firstSymbol = "M";
    }
    else if(positionType.equals("worker") || positionType.equals("рабочий")) {
      firstSymbol = "W";
    }
    else if(positionType.equals("security") || positionType.equals("охрана")) {
      firstSymbol = "S";
    }     
    if (idNum < 10) {
      pass.setId(firstSymbol + "00" + String.valueOf(idNum));
    }
    else if (idNum < 100) {
      pass.setId(firstSymbol + "0" + String.valueOf(idNum));
    }
    else {
      pass.setId(firstSymbol + String.valueOf(idNum));     
    }
    pass.setValidPass(true);
  }

  @Override 
  public void activatePass() {
  if (pass == null) {
    throw new NoPassException("Пропуск ещё не был создан");
  }


  if (pass.getValidPass()) {
    System.out.printf("Пропуск уже активирован\n");
  } else {
    pass.setValidPass(true);
    System.out.printf("Пропуск  был активирован.\n");
  }
  }

  @Override 
  public void disactivatePass() {
  if (pass == null) {
    throw new NoPassException("Пропуск ещё не был создан");
  }    
  if (pass.getValidPass()) {
    pass.setValidPass(false );
    System.out.printf("Пропуск был успешно деактивирован.\n");
  } else {
    System.out.printf("Пропуск уже деактивирован.\n");
  }
  }

  @Override 
  public String getType() { return "Employee"; }

  @Override 
  public void displayInfo() {
  if (pass == null) {
    throw new NoPassException("Пропуск ещё не был создан");
  }    
  System.out.println("Информация о сотруднике ТЭЦ");
  super.displayInfo();
  System.out.println("Должность сотрудника" + positionType);
  System.out.println("Уровень доступа" + pass.getAccessLevel());
  }
}
