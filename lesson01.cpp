//Comment trên 1 dòng
/* 
Comment trên nhiều dòng 
*/
//Sử dụng thư viện: #include <tên>
#include <iostream>
using namespace std;
int main()
{
    //1. Nhập xuất dữ liệu
    //Cú pháp nhập: cin>>biến;
    //Cú pháp xuất: cout<<"chuỗi"<<biến;
    //2. Biến (variable): là một vùng nhớ được đặt tên để lưu trữ dữ liệu
    //hỗ trợ tính toán trong chương trình
    //cú pháp khai báo biến: kiểu_dữ_liệu tên_biến;
    //quy tắc đặt tên biến:
    //- Tên biến phải bắt đầu bằng chữ cái hoặc dấu gạch dưới
    //- Tên biến không được sử dụng ký tự đặc biệt
    //- số không được đặt ở đầu
    //- không được đặt trùng với từ khóa của C++
    //- phân biệt chữ hoa và chữ thường
    int number = 10; //khai báo biến number kiểu int và gán giá trị 10
    float PI = 3.14; //khai báo biến PI kiểu float và gán giá trị 3.14
    bool isStudent = true; //khai báo biến isStudent kiểu bool và gán giá trị true- luận lý
    char bloodType = 'A'; //khai báo biến bloodType kiểu char và gán giá trị 'A' character - kiểu ký tự
    cout<<"Nhom mau: "<<bloodType;
    //3. Toán tử (operator): là ký hiệu dùng để thực hiện các phép toán trên dữ liệu
    int a = 5, b = 3;
    cout<<"\na + b = "<< a + b;
    cout<<"\na - b = "<< a - b;
    cout<<"\na * b = "<< a * b;
    cout<<"\na / b = "<< a / b;
    cout<<"\na \% b = "<<a % b; 
    
    return 0;
}