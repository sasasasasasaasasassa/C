#include<iostream>
using namespace std;

class MyVector
{
	int* arr;
	int size;
public:
	MyVector() { arr = nullptr; size = 0; }
	MyVector(int s)
	{
		size = s;
		arr = new int[size] {0};
	}
	~MyVector()
	{
		delete[] arr;
		size = 0;
	}
	void Init()
	{
		for (int i = 0; i < size; i++)
		{
			arr[i] = rand() % 50;
		}
	}
	void Print()
	{
		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << "\t";
		}
		cout << endl;
	}

	int GetSize()
	{
		return size;
	}
	int operator[](int index)
	{
		return arr[index];
	}
	
	// ---------- ()

	void operator() () // оператор вызов функции
	{
		for (int i = 0; i < size; i++)
		{
			cout << arr[i] << "\t";
		}
		cout << endl;
	}
	void operator() (int a) // оператор вызов функции
	{
		for (int i = 0; i < size; i++)
		{
			arr[i] += a;
		}
	}
	void Input()
	{
		//метод инициализации массива с клавиатуры

	}
	void Reverse()
	{
		//вывода  массива  в обратном пор€дке
		for(int i = size-1;i>=0;i--)
		{
			cout << arr[i] << "\t";
		}
		cout << endl;
	}
	//дз ƒобавить метод инициализации массива с клавиатуры, метод вывода  массива  в обратном пор€дке !!
};
int main()
{
	MyVector obj(10);
	for (int i = 0; i < obj.GetSize(); i++)
	{
		cout << obj[i] << "\t";
	}
	cout << endl;
	obj.Init();

	obj();   // вызов оператора ()

	obj(10);
	obj(); 

//-------   дз 14.10
 
MyVector obj2 = 5+obj ;// к каждому эклементу прибавить 5

--obj2; // удаление первого элемента вектора, размер уменьшаетс€ на 1



}