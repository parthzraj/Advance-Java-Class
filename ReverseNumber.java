import java.util.Scanner;

public class ReverseNumber {
    private static long reverse(long number) {
        long reversed = 0;
        while (number != 0) {
            long digit = number % 10;
            if (digit > 0 && reversed > (Long.MAX_VALUE - digit) / 10) {
                throw new ArithmeticException("The reversed number is outside the long range.");
            }
            if (digit < 0 && reversed < (Long.MIN_VALUE - digit) / 10) {
                throw new ArithmeticException("The reversed number is outside the long range.");
            }
            reversed = reversed * 10 + digit;
            number /= 10;
        }
        return reversed;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter an integer: ");
        long number = scanner.nextLong();

        try {
            System.out.println("Reversed number: " + reverse(number));
        } catch (ArithmeticException exception) {
            System.out.println(exception.getMessage());
        }

        scanner.close();
    }
}
