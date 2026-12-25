package passsystem;

public interface PassManagable {
  void calculateAccessLevel();
  void createPass();
  void activatePass();
  void disactivatePass();
}