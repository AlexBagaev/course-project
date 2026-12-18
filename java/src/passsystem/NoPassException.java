package passsystem;

public class NoPassException extends RuntimeException {
  public NoPassException(String message) {
    super(message);
  }
}
