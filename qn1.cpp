#include <iostream>

using namespace std;

class Book{
	
	string title, author;
	double price;
	
	public:
		Book(string title = "Untitled", string author = "Anonymous", double price = 0.00) : title(title), author(author), price(price){
			cout << "Title: " << title << ", " << "Author: " << author <<  ", " << "Price: " << (double)price << " $" << endl; 
		}
		Book (const Book &b2){
			title = b2.title;
			author = b2.author;
			price = b2.price;
			cout << "Title: " << title << ", " << "Author: " << author <<  ", " << "Price: " << price << " $" << endl; 	
		}
};

int main(){
	
	Book b1;
	Book b2("C++", "Hassan", 200.00);
	Book b3("C++");
	Book b4 = b2;	
	
	return 0;
}