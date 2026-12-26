package checkpoint;

import person.Pass;

final public class RepairPolicy implements Accessable {

  private boolean checkAccessLevel(Pass pass) {
    return pass.getAccessLevel() == 5;
  }

  private boolean checkStatus(Pass pass) {
    return pass.getValidPass();
  }

  @Override
  public boolean checkPass(Pass pass, Checkpoint checkpoint) {
    return checkStatus(pass) && checkAccessLevel(pass);
  }
}
