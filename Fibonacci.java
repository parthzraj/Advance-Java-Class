import java.util.Scanner;

public class Fibonacci {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the number of terms (1 to 93): ");
        int terms = scanner.nextInt();
        if (terms < 1 || terms > 93) {
            System.out.println("Please enter a number from 1 to 93.");
            scanner.close();
            return;
        }

        long first = 0;
        long second = 1;
        System.out.print("Fibonacci series: ");
        for (int i = 0; i < terms; i++) {
            System.out.print(first);
            if (i < terms - 1) {
                System.out.print(" ");
                long next = first + second;
                first = second;
                second = next;
            }
        }
        System.out.println();

        scanner.close();
    }
}
