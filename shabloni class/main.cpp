#include<iostream>
using namespace std;

template<class T1, class T2>
class Numbers
{
	T1 a;
	T2 b;
public:
	Numbers();
	Numbers(T1 _a, T2 _b);
	void Init(T1 _a, T2 _b);
	void InitRandom();
	void Output();
	/// ����������� ��������� (getter, setter)
	void SetA(T1_a);
	void SetB(T2_b);

	T1 GetA(T1_a);
	T2 GetB(T2_b);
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
void Numbers<T1, T2>::Init(T1 _a, T2 _b)
{
	a = _a;
	b = _b;
}

template<class T1, class T2>
void Numbers<T1, T2>::Output()
{
	cout << a << "\t" << b << endl;
}









template<class T1, class T2>
void Numbers<T1, T2>::SetA(T1 _a)
{
	a = _a;
}

template<class T1, class T2>
void Numbers<T1, T2>::SetB(T2 _b)
{
	b = _b;
}

template<class T1, class T2>
T1 Numbers<T1, T2>::GetA() const
{
	return a;
}

template<class T1, class T2>
T2 Numbers<T1, T2>::GetB() const
{
	return b;
}





int main()
{
	Numbers<int, double> obj1(10, 2.5);
	obj1.Output();

	obj1.SetA(20);
	obj1.SetB(7.8);
	cout << " ";
	obj1.Output();
	cout << "A" << obj1.GetA() << "B" << obj1.GetB() << endl;
}