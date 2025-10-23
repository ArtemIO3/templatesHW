#include <iostream>
#include<time.h>
using namespace std;

template<class T1, class T2>
class Numbers
{
	T1 a;
	T2 b;
public:
	Numbers();
	Numbers(T1 _a, T2 _b);
	void Input(T1 _a, T2 _b);
	void InitRandom();
	void Output();
	void SetNumbers(T1 _a, T2 _b);
	T1 GetA();
	T2 GetB();
};



template<class T1, class T2>
Numbers<T1, T2>::Numbers()
{
	a = 0;
	b = 0;
}

template<class T1, class T2>
Numbers<T1, T2>::Numbers(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::Input(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::InitRandom()
{
	a = rand() % 100;
	b = rand() % 100;
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
	cout << "a: " << a << "\t" << "b: " << b << endl;
}
template<class T1, class T2>
void Numbers<T1, T2>::SetNumbers(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}
template<class T1, class T2>
T1 Numbers<T1, T2>::GetA()
{
	return a;
}
template<class T1, class T2>
T2 Numbers<T1, T2>::GetB()
{
	return b;
}
int main()
{
	srand(time(0));
	Numbers<int, double> obj(10, 2.5);
	obj.Output();
	obj.InitRandom();
	obj.Output();
	Numbers <int, double>obj1;
	obj1.SetNumbers(43, 56.7);
	cout << "a: " << obj1.GetA() << "\t";
	cout << "b: " << obj1.GetB() << endl;
	Numbers <int, double>obj2;
	obj2.Input(20, 40.6);
	obj2.Output();
}