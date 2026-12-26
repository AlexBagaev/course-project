package checkpoint;

import person.Pass;

public class StandartPolicy implements Accessable {

  private boolean checkAccessLevel(Pass pass, Checkpoint checkpoint) {
    return pass.getAccessLevel() > checkpoint.getAccessLevel();
  }

  private boolean checkStatus(Pass pass) {
    return pass.getValidPass();
  }

  @Override
  public boolean checkPass(Pass pass, Checkpoint checkpoint) {
    return checkStatus(pass) && checkAccessLevel(pass,checkpoint);
  }
}
