import java.util.Scanner;

public class ArmstrongNumber {
    private static boolean isArmstrong(long number) {
        if (number < 0) {
            return false;
        }

        int digits = Long.toString(number).length();
        long remaining = number;
        long sum = 0;

        do {
            int digit = (int) (remaining % 10);
            long power = 1;
            for (int i = 0; i < digits; i++) {
                if (digit != 0 && power > number / digit) {
                    return false;
                }
                power *= digit;
            }

            if (power > number - sum) {
                return false;
            }
            sum += power;
            remaining /= 10;
        } while (remaining != 0);

        return sum == number;
    }

    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter a non-negative integer: ");
        long number = scanner.nextLong();

        if (isArmstrong(number)) {
            System.out.println(number + " is an Armstrong number.");
        } else {
            System.out.println(number + " is not an Armstrong number.");
        }

        scanner.close();
    }
}
