#include <iostream.h>
#include <conio.h>
class Matrix
{
	int mat[2][2];
	public:
void getMatrix()
{
	cout << "Enter 2x2 matrix elements:\n";
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			cin >> mat[i][j];
		}
	}
}
void displayMatrix()
{
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			cout << mat[i][j];
		}
		cout << endl;
	}
}

Matrix multiplyMatrix(Matrix m)
{
	Matrix temp;
	int j;
	for (int i = 0; i < 2; i++)
	{
		for (int j = 0; j < 2; j++)
		{
			temp.mat[i][j] = 0;
			for (int k = 0; k < 2; k++)
			{
				temp.mat[i][j] = mat[i][k] * m.mat[k][j];

			}
		}
	}
	return temp;
}
};

void main()
{
	clrscr();
    Matrix m1, m2, mul;
    cout << "Enter first matrix:\n";
    m1.getMatrix();
    cout << "Enter second matrix:\n";
    m2.getMatrix();

    mul = m1.multiplyMatrix(m2);

    cout << "\nFirst Matrix:\n";
    m1.displayMatrix();
    cout << "\nSecond Matrix:\n";
    m2.displayMatrix();
    cout << "\nMultiplication of Matrices:\n";
    mul.displayMatrix();

    getch();
}
