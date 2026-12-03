import java.util.Scanner;

public class MatrixSubtraction {
    public static void main(String[] args) {
        Scanner scanner = new Scanner(System.in);

        System.out.print("Enter rows and columns (1 to 10): ");
        int rows = scanner.nextInt();
        int columns = scanner.nextInt();
        if (rows < 1 || rows > 10 || columns < 1 || columns > 10) {
            System.out.println("Rows and columns must be from 1 to 10.");
            scanner.close();
            return;
        }

        int[][] first = new int[rows][columns];
        int[][] second = new int[rows][columns];
        System.out.println("Enter the first matrix:");
        readMatrix(scanner, first, rows, columns);
        System.out.println("Enter the second matrix:");
        readMatrix(scanner, second, rows, columns);

        System.out.println("Difference matrix (first minus second):");
        for (int row = 0; row < rows; row++) {
            for (int column = 0; column < columns; column++) {
                System.out.print(((long) first[row][column] - second[row][column]) + " ");
            }
            System.out.println();
        }

        scanner.close();
    }

    private static void readMatrix(Scanner scanner, int[][] matrix, int rows, int columns) {
        for (int row = 0; row < rows; row++) {
            for (int column = 0; column < columns; column++) {
                matrix[row][column] = scanner.nextInt();
            }
        }
    }
}
