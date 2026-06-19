#include <iostream>
main()
{
   int x {5} ;
    std::cout << "x is equal to: " << x;
}
//x is equal to: 5 النتيجة النهائية هكذا تظهر على الشاشة

main()
{
std::cout << "Hi!" << std::endl;
std::cout << "My name is Alex." << std::endl;
}
/*
hi                                 هكذا سيظهر النص فوق بعض ببس end
My name is Alex.
*/
main()
{
int x; // عرفنا صندوقاً اسمه x
std::cout << "Enter a number: "; // البرنامج يطبع نصاً ليطلب منك رقماً
std::cin >> x; // البرنامج ينتظر منك أن تكتب رقماً وتضغط Enter ليخزنه في x
std::cout << "You entered: " << x; // البرنامج يطبع النص وقيمة x التي أدخلتها
}
#include <iostream>
main()
{
    int age{};
    std::cout << "enter yor age: ";
    std::cin >> age ;
std::cout<< "you are " <<age<< "years old .\n";
return 0;
}
#include <iostream>

int main() {
    // 1. تهيئة المتغير بطريقة حديثة وآمنة
    int age {}; 

    // 2. إخراج نص للمستخدم
    std::cout << "Enter your age: ";

    // 3. إدخال قيمة من المستخدم
    std::cin >> age;

    // 4. إخراج النتيجة مع نزول سطر جديد بطريقة فعالة
    std::cout << "You are " << age << " years old.\n";

    return 0;
}
#include <iostream>

int main() {
    // 1. هنا نستخدم Literals (قيم ثابتة ومباشرة)
    int age = 25;       // الرقم 25 هو literal
    int items = 10;     // الرقم 10 هو literal
    
    // 2. هنا نستخدم Binary Operators (تحتاج قيمتين)
    int total = age + items; // (+) معامل ثنائي يجمع قيمتين
    
    // 3. هنا نستخدم Unary Operator (يحتاج قيمة واحدة)
    int negativeAge = -age;  // (-) معامل أحادي يعكس إشارة القيمة
    
    // طباعة النتائج
    std::cout << "Total: " << total << '\n';       // (<<) معامل ثنائي
    std::cout << "Negative age: " << negativeAge << '\n';
    
    return 0;
}
#include <iostream>
int value()
{
    return 5;
}
main()
{
    std::cout<<value()+2;
    std::cout<<value();


}

int value()
{
std::cout<<"enter your bimber";
int input{};
std::cin >> input ;
return input;
}