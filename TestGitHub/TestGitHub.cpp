#include <iostream>
#include <stdexcept>

using namespace std;

int sommeEntiers(int num);
double factorielle(int num);
double fibonacci(int n);



int sommeEntiers(int num)
{
	if (num <= 0)
	{
		throw invalid_argument("sommmeEntiers: num <= 0");
		return 0;
	}
	int somme = 0;
	for (int i = num; i >= 0; --i)
	{
		somme += i;
	}
	return somme;

}

double factorielle(int num)
{
	if (num < 0)
	{
		return 0;
	}
	if (num == 0)
	{
		return 1;
	}
	double facto = 1;
	for (size_t i = 2; i <= num; ++i)
	{
		facto *= i;
	}
	return facto;
}

double fibonacci(int n)
{
	double previous = 0;
	double actual = 1;
	

	if (n == 1)
	{
		return previous;
	}
	if (n == 2)
	{
		return actual;
	}

	for (size_t i = 3; i <= n; ++i)
	{
		actual = previous + actual;
		previous = actual - previous;
	}
	return actual;
}


int main()
{
	//cout << sommeEntiers(0);
	cout << factorielle(60);
	for (int i = 1; i <= 15; ++i)
	{
		fibonacci(i);

	}


}