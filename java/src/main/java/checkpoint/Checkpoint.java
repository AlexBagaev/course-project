package checkpoint;

import person.Pass;

public class Checkpoint {

  private int zoneAccessLevel;
  private Accessable entryPolicy;
  private String status = "normal";

  public Checkpoint(int zoneAccessLevel) {
    this.zoneAccessLevel = zoneAccessLevel;
    entryPolicy = new StandartPolicy();
  }

  public String printScanRez(Pass pass, Checkpoint checkpoint) {
    return (entryPolicy.checkPass(pass, checkpoint) ? "Проход разрешён." : "Проход запрещён.");
  }

  public int getAccessLevel() { return this.zoneAccessLevel; }

  public void changePolicy() {
    
    if (status.equals("normal")) {
      entryPolicy = new StandartPolicy();
    } else if (status.equals("repair")) {
      entryPolicy = new RepairPolicy();
    }

  }

}
