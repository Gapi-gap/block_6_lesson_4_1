#include<iostream>
#include<set>
#include<vector>
#include<string>

template<typename Type>
void Pow(Type& number)
{
	 number *= number;
}

template<typename Type>
void Pow(std::vector<Type>&elements)
{
	for (Type& element : elements)
		element *= element;
}

template<typename Type>
std::ostream& operator<<(std::ostream& out,const std::vector<Type>elements)
{
	out << "[ ";
	for (int i =0;i<elements.size();i++)
	{
		if (i != 0)
			out << ", ";
		out << elements[i];
	}
	out << "]";
	return out;
}

int main()
{
	setlocale(LC_ALL, "ru");

	int number = 2;
	double number2 = 16;

	
	
	std::cout << "[IN]: " << number << std::endl;
	Pow(number);
	std::cout << "OUT: " << number << std::endl;
	std::cout << "[IN]: " << number2 << std::endl;
	Pow(number2);
	std::cout << "OUT: " << number2 << std::endl;
	

	std::vector<short> vec;
	for (int i = 0; i < 10; i++)
	{
		vec.push_back(i);
	}

	std::cout << "IN: " << vec << std::endl;
	Pow(vec);
	std::cout << "OUT: " << vec << std::endl;

	
}