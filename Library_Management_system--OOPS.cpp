#include<bits/stdc++.h>
using namespace std;

class Book{
	public:
		int id;
		string Title;
		string Author;
		int availableCopies;
		Book(int id,string Title,string Author,int availcopies){
			this->id =id;
			this->Title=Title;
			this->Author=Author;
			this->availableCopies=availcopies;
		}
		void displayBook(){
			cout<<"Book Id : "<<id<<endl;
			cout<<"Title : "<<Title<<endl;
			cout<<"Author : "<<Author<<endl;
			cout<<"Copies available : "<<availableCopies<<endl;
		}
};

class Member{
	public:
		int id;
		string name;
		int phoneNumber;
		vector<int>BookInfo;
		Member(int id,string name,int phoneNumber){
			this->id=id;
			this->name=name;
			this->phoneNumber=phoneNumber;
		}
		void borrowBook(int bookId){
			BookInfo.push_back(bookId);
		}
		void returnBook(int BookId){
			BookInfo.erase(std::remove(BookInfo.begin(),BookInfo.end(),BookId),BookInfo.end());
		}
};


class Library{
    public:
	vector<Book>books;
	vector<Member>members;
	void AddBook(Book b){
		books.push_back(b);
	}
	void AddMember(Member m){
		members.push_back(m);
	}
	void BorrowBook(int memberId,int bookId){
		for(auto &b : books){
			if(b.id==bookId){
				for(auto &m : members){
					if(m.id==memberId){
						m.borrowBook(bookId);
						b.availableCopies--;
						cout<<m.name<<" barrowed "<<b.Title<<endl;
						return;
					}
				}
			}
		}
		cout<<"Invalid Barrow"<<endl;
	}
		void ReturnBook(int memberId,int bookId){
		for(auto &b : books){
			if(b.id==bookId){
				for(auto &m : members){
					if(m.id==memberId){
						m.returnBook(bookId);
						b.availableCopies++;
						cout<<m.name<<" returned "<<b.Title<<endl;
						return;
					}
				}
			}
		}
		cout<<"Invalid Return"<<endl;
	}
	
};

int main(){
	Library lib;
	Book b1(1,"You are the Ruler of Your Life","Leela",25);
	lib.AddBook(b1);
	Member m1(1,"Leela",8688806510);
	lib.AddMember(m1);
	lib.BorrowBook(m1.id,b1.id);
}

