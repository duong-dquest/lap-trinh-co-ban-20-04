#include <iostream>
using namespace std;
int main()
{
    /*
    Phân tích bài toán cần làm rõ:
    - Input là gì?
    - Output là gì?
    - process các bước thực hiện?

    Input: 50, 100
    output: Tính tổng 2 số nguyên và gán cho biến total
    Process:
      B1: Khai báo biến a, b, total
      B2: Gán giá trị cho biến a, b
      B3: Tính tổng 2 số nguyên và gán cho biến total
      B4: In ra biến total ra màn hình
      
    */
    //   B1: Khai báo biến a, b, total
    int a, b, total;//defalt = 0
    //   B2: Gán giá trị cho biến a, b
    a = 50;
    b = 100;
    //   B3: Tính tổng 2 số nguyên và gán cho biến total
    total = a + b;
    //   B4: In ra biến total ra màn hình
    cout <<"a + b = " << total;

    return 0;
}