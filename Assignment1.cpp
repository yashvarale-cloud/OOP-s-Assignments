#include<iostream>
#include<string>
using namespace std;

class Book{

    int bookId;
    string title;
    float price;

public:
    Book();
    Book(int id, string ti, float pr);
    ~Book();
    void display();

};

Book::Book(){
    bookId = 123;
    title = "C++ Programming";
    price = 500.00;
};

Book::Book(int id , string ti , float pr){
    bookId = id ;
    title = ti ;
    price = pr ;
}

Book::~Book(){
    cout<<"Object is destroyed\n";
}

void Book:: display(){
    cout<<"--------Book Details--------\n";
    cout<<"Book Id :"<<bookId<<endl;
    cout<< "Book Title :"<<title<<endl;
    cout<< "Book Price :"<<price<<endl;
}

int main(){
    int i;
    string t;
    float p;
    cout<<"Enter Bokk details :\n";
    cout<<"Enter Book Id :";
    cin>>i;
    cout<<"Enter book Title :";
    cin>>t;
    cout<<"Enter Book Price :";
    cin>>p;

    Book b1,b2(i,t,p);

    b1.display();
    b2.display();
    return 0;

}