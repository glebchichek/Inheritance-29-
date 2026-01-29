#include <iostream>
#include <cstring>
using namespace std;

class Person {
	char* name;
	int age;
public:
	Person(const char* n, int a) :age(a) {
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
	}
	void Print() {
		cout << "Name: " << name << endl;
		cout << "Age: " << age << endl;
	}
	~Person() {
		delete[]name;
	}
};

class Student :public Person {
	char* uni;
public:
	Student(const char* n, int a, const char* u) :Person(n,a){
		uni = new char[strlen(u) + 1];
		strcpy_s(uni, strlen(u) + 1, u);
	}
	void Print() {
		Person::Print();
		cout << "University: " << uni << endl;
		cout << endl;
	}
	~Student() {
		delete[]uni;
	}
};

class Doctor : public Person {
	char* specialization;
	int experience;

public:
	Doctor(const char* n, int a,
		const char* spec, int exp)
		: Person(n, a), experience(exp) {
		specialization = new char[strlen(spec) + 1];
		strcpy_s(specialization, strlen(spec) + 1, spec);
	}

	void Print(){
		Person::Print();
		cout << "Specialization: " << specialization << endl;
		cout<< "Experience: " << experience << " years" << endl;
		cout << endl;
	}
	~Doctor() {
		delete[]specialization;
	}
};

class Driver : public Person {
	char* carNumber;
	char* license;

public:
	Driver(const char* n, int a,
		const char* car, const char* lic)
		: Person(n, a) {
		carNumber = new char[strlen(car) + 1];
		strcpy_s(carNumber, strlen(car) + 1, car);

		license = new char[strlen(lic) + 1];
		strcpy_s(license, strlen(lic) + 1, lic);
	}

	void Print() {
		Person::Print();
		cout << "Car number: " << carNumber << endl;
		cout << "License: " << license << endl;
		cout << endl;
	}
	~Driver() {
		delete[]carNumber;
		delete[]license;
	}
};

class Teacher : public Person {
	char* school;
	double salary;
	char* subjects[3];

public:
	Teacher(const char* n, int a,
		const char* s, double sal,
		const char* sub[])
		: Person(n, a), salary(sal)
	{
		school = new char[strlen(s) + 1];
		strcpy_s(school, strlen(s) + 1, s);

		for (int i = 0; i < 3; i++) {
			subjects[i] = new char[strlen(sub[i]) + 1];
			strcpy_s(subjects[i], strlen(sub[i]) + 1, sub[i]);
		}
	}

	void Print(){
		Person::Print();
		cout << "School: " << school << endl;
		cout << "Salary: " << salary << endl;
		cout << "Subjects: ";
		for (int i = 0; i < 3; i++)
			cout << subjects[i] << " ";
		cout << endl;
		cout << endl;
	}
	~Teacher() {
		delete[]school;
		for (int i = 0; i < 3; i++)
			delete[] subjects[i];
	}
};


int main() {
	Student s("Ivan", 20, "KPI");
	Doctor d("Olga", 40, "Cardiologist", 15);
	Driver dr("Alex", 30, "AA1234", "BC567890");

	const char* subs[] = { "Math", "Physics", "CS" };
	Teacher t("Maria", 45, "School #12", 1200, subs);

	s.Print();
	d.Print();
	dr.Print();
	t.Print();
}