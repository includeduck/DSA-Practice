#include <iostream>
using namespace std;

struct student
{
    string name;
    int age;
    float* gpas;
    float* credits;

    student(string n, int a) : name(n), age(a)
    {
        gpas = new float[5];
        credits = new float[5];
    }

    float computeCgpa()
    {
        
    }
};

student* sortByGpa()
{

}

int main()
{

    return 0;
}