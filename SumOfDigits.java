import java.util.Scanner;

public class SumOfDigits {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter an integer: ");
        long number = scanner.nextLong();

        long sum = 0;
        while (number != 0) {
            sum += Math.abs(number % 10);
            number /= 10;
        }

        System.out.println("Sum of digits: " + sum);

        scanner.close();
    }
}
