#include <iostream>
#include <string>

using namespace std;

template <typename T>
class Inventory
{
private:
	T* pItems_;
	int capacity_;
	string name_;
	int size_;

public:
	Inventory(int capacity = 10)
		: pItems_(nullptr), capacity_(capacity), size_(0)
	{
		if (capacity_ <= 0) capacity_ = 1;

		pItems_ = new T[capacity_];
	}
	~Inventory()
	{
		delete[] pItems_;
		pItems_ = nullptr;
	}

	void AddItem(const T& item)
	{
		if (size_ < capacity_)
		{
			cout << "아이템을 추가 합니다" << endl;
			pItems_[size_++] = item; 
		}
		else
		{
			cout << "인벤토리가 꽉 찼습니다!" << endl;
		}
	}

	void RemoveLastItem()
	{
		if (size_ > 0)
		{
			cout << "아이템을 제거 합니다" << endl;
			size_--;
		}
		else
		{
			cout << "인벤토리가 비어있습니다." << endl;
		}
	}

	void PrintAllItems()const
	{
		if (size_ == 0)
		{
			cout << "인벤토리가 비어있음" << endl;
		}
		else
		{
			for (int i = 0; i < size_; i++)
			{
				pItems_[i].PrintInfo();
			}
		}
	}

	int GetSize() 
	{
		cout << "현재 아이템 개수:" << size_ << endl;
		return size_;
	}
	int GetCapacity() 
	{
		cout << "현재 최대 저장 용량:" << capacity_ << endl;
		return capacity_;
	}

	
};

//class Weapons
//{
//private:
//	string name_;
//	int price_;
//
//public:
//	Weapons(const string& name = "장검", int price = 100)
//		: name_(name), price_(price){}
//	
//	void PrintInfo() const
//	{
//		cout << "[무기 이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
//	}
//};
//
//class Potions
//{
//private:
//	string name_;
//	int price_;
//
//public:
//	Potions(const string& name = "체력 물약", int price = 10)
//		: name_(name), price_(price) {}
//
//	void PrintInfo() const
//	{
//		cout << "[아이템 이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
//	}
//};
//
//class Items
//{
//private:
//	string name_;
//	int price_;
//
//public:
//	Items(const string& name = "전리품", int price = 5)
//		: name_(name), price_(price) {}
//
//	void PrintInfo() const
//	{
//		cout << "[아이템 이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
//	}
//};
struct Item
{
	string name_;
	int price_;

	void PrintInfo() const
	{
		cout << "[아이템 이름: " << name_ << ", 가격: " << price_ << "G]" << endl;
	}
};

int main()
{
	Inventory<Item> inven(10);

	int choice;

	while (true) 
	{
		cout << "\n--- 인벤토리 메뉴 ---\n";
		cout << "1. 무기 추가\n";
		cout << "2. 물약 추가\n";
		cout << "3. 전리품 추가\n";
		cout << "4. 마지막 아이템 제거\n";
		cout << "5. 현재 아이템 목록 출력\n";
		cout << "6. 종료\n";
		cout << "선택: ";
		cin >> choice;

		if (choice == 6) break;

		switch (choice) {
		case 1:
			inven.AddItem({ "장검", 100 });
			break;
		case 2:
			inven.AddItem({ "체력 물약", 10 });
			break;
		case 3:
			inven.AddItem({ "전리품", 5 });
			break;
		case 4:
			inven.RemoveLastItem();
			break;
		case 5:
			inven.PrintAllItems();
			break;
		default:
			cout << "잘못된 선택입니다." << endl;
			break;
		}

	}
}