#include <string>
#include<iostream>
using namespace std;

class Mahasiswa{
    private:
      string nama, npm;
    public:
      bool read() { return bool(cin >> nama >> npm); }
      void print() const { cout << nama << " " << npm << endl; }
};

int main() {
    Mahasiswa student;
    if (!student.read()) return 1;
    student.print();
}
