package passsystem;

public final class Contractor extends BasePerson implements PassManagable {
  private String company;
  private String workField;
  private Pass pass = null;

  public Contractor(String firstName, String middleName, String lastName, String company, String workField) {
    super(firstName, middleName, lastName);
    this.company = company;
    this.workField = workField;
    System.out.println("Вызван конструктор с параметрами класса Contractor");
  }

  public Contractor(Contractor other) {
    super(other);
    this.company = other.company;
    this.workField = other.workField;
    System.out.println("Вызван конструктор копирования класса Contractor");
  }

  @Override 
  public void calculateAccessLevel() {
    if (workField.equals("repair") || workField.equals("ремонт")) {
      pass.setAccessLevel(5);
    }
    else if(workField.equals("logistics") || workField.equals("логистика")) {
      pass.setAccessLevel(1);
    }
    else if(workField.equals("ecology") || workField.equals("экология")) {
      pass.setAccessLevel(3);
    }
  }

  @Override 
  public void createPass() {
    int idNum = Pass.getPassCount();
    pass = new Pass();
    calculateAccessLevel();
    if (idNum < 10) {
      pass.setId("C" + "00" + String.valueOf(idNum));
    }
    else if (idNum < 100) {
      pass.setId("C" + "0" + String.valueOf(idNum));
    }
    else {
      pass.setId("C" + String.valueOf(idNum));     
    }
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
  public void displayInfo() {
  if (pass == null) {
    throw new NoPassException("Пропуск ещё не был создан");
  }
  
    System.out.println("Информация о работнике компании" + company);
    super.displayInfo();
    System.out.println("Сфера деятельности компании" + workField);
    System.out.println("Уровень доступа" + pass.getAccessLevel());
  }

  @Override 
  public String getType() { return "Contractor"; }
}
