package checkpoint;

import person.Pass;

public interface Accessable {
  boolean checkPass(Pass pass, Checkpoint checkpoint);
}
