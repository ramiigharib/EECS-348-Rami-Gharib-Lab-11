#include "matrix.h"

int main() {
    Matrix A, B;
    string filename;
    cout << "Enter file name: ";
    cin >> filename;
    ifstream fin(filename);
    if (!fin) {
        cout << "Error opening file!" << endl;
        return 1;
    }
    A.readFromFile(fin);
    B.readFromFile(fin);
    fin.close();
    cout << "\nMatrix A:\n";
    A.display();
    cout << "\nMatrix B:\n";
    B.display();
    int choice;
    do {
        cout << "\n--- Matrix Menu ---\n";
        cout << "1. Add Matrices\n";
        cout << "2. Multiply Matrices\n";
        cout << "3. Sum of Main & Secondary Diagonals\n";
        cout << "4. Swap Rows\n";
        cout << "5. Swap Columns\n";
        cout << "6. Update Element\n";
        cout << "7. Exit\n";
        cout << "Enter choice: ";
        cin >> choice;
        if (choice == 1) {
            Matrix C = A + B;
            cout << "\nA + B:\n";
            C.display();
        } 
        else if (choice == 2) {
            Matrix C = A * B;
            cout << "\nA * B:\n";
            C.display();
        } 
        else if (choice == 3) {
            cout << "\nMain Diagonal Sum (A): " << A.diagonalSumMain();
            cout << "\nSecondary Diagonal Sum (A): " << A.diagonalSumSecondary() << endl;
        } 
        else if (choice == 4) {
            int r1, r2;
            cout << "Enter two row indices (0-based): ";
            cin >> r1 >> r2;
            Matrix C = A.swapRows(r1, r2);
            cout << "\nMatrix after swapping rows:\n";
            C.display();
        } 
        else if (choice == 5) {
            int c1, c2;
            cout << "Enter two column indices (0-based): ";
            cin >> c1 >> c2;
            Matrix C = A.swapCols(c1, c2);
            cout << "\nMatrix after swapping columns:\n";
            C.display();
        } 
        else if (choice == 6) {
            int r, c, val;
            cout << "Enter row, column, and new value: ";
            cin >> r >> c >> val;
            A.updateElement(r, c, val);
            cout << "\nMatrix after update:\n";
            A.display();
        } 
        else if (choice == 7) {
            cout << "Exiting..." << endl;
        } 
        else {
            cout << "Invalid choice!" << endl;
        }
    } while (choice != 7);
    return 0;
}
