#include <iostream>
#include <iomanip>
#include <ctime>

using namespace std;

const int n = 25;

void generate(int* a, int i=0)
	{
	if (i >= n)
		return;
	a[i] = -5 + rand() % 18;
	generate(a, i + 1);
	}
void Print(const int* a, int i = 0)
{
	if (i >= n)
	{
		cout << endl;
		return;
	}
	cout << setw(4) << a[i] << "";
	Print(a, i + 1);
}
int Count(const int* a, int i = 0)//порахувати к≥льк≥сть елемент≥в, €к≥ задов≥льн€ють умову
{
	if (i >= n)
		return 0;
	int count = Count(a, i + 1);
	if (a[i]>=0 && a[i]%2==0)
		count += 1;
	return count;
}
int Sum(const int* a, int i = 0)
{
	if (i >= n)
		return 0;
	int sum = Sum(a, i + 1);
	if(a[i]>=0 && a[i]%2==0)
		sum += a[i];
	return sum;
}
void ReplaceZero(int* a, int i = 0)//зам≥на на нул≥
{
	if (i >= n)
		return;
	if (!(a[i] >= 0 && a[i] % 2 == 0))
		a[i] = 0;
	ReplaceZero(a, i + 1);
}

int main()
{
	srand((unsigned)time(NULL));
	int t[n];

	generate(t);
	cout << "generate:\n";
	Print(t);
	int count = Count(t);
	int sum = Sum(t);

	ReplaceZero(t);

	cout << "kilkist:" << count << endl;
	cout << "sum :" << sum << endl;

	cout << "replace:" << endl;
	Print(t);
	return 0;
}