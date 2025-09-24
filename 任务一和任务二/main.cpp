#include <iostream>

class People {
private:
    const char* name;
    int age;
public:
    People(const char* n, int a) : name(n), age(a) {}
    virtual void introduce() const {
        std::cout << "大家好，我是" << name << "，今年" << age << "岁。" << std::endl;
    }
};

class Student : public People {
private:
    const char* school;
    long long student_id;
public:
    Student(const char* n, int a, const char* s, long long id)
        : People(n, a), school(s), student_id(id) {}
    void introduce() const override {
        People::introduce();
        std::cout << "我是一名学生，来自" << school << "，学号是" << student_id << "。" << std::endl;
    }
};

// 主函数
int main()
{
    People people("张三", 20);
    people.introduce();

    std::cout << std::endl;

    Student student("李四", 18, "华南理工小学", 20240000);
    student.introduce();
    return 0;
}