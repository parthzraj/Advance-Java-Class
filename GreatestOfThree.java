import java.util.Scanner;

public class GreatestOfThree {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter the first number: ");
        int firstNumber = scanner.nextInt();

        System.out.print("Enter the second number: ");
        int secondNumber = scanner.nextInt();

        System.out.print("Enter the third number: ");
        int thirdNumber = scanner.nextInt();

        int greatest = firstNumber;
        if (secondNumber > greatest) {
            greatest = secondNumber;
        }
        if (thirdNumber > greatest) {
            greatest = thirdNumber;
        }

        System.out.println("Greatest number: " + greatest);

        scanner.close();
    }
}
