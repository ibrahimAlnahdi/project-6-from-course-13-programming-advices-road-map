#pragma once
#include<iostream>
#include"../../../13_Algoritnms&ProblemSolving_Level_5/P1_doubly_linked_list_class/P1_doubly_linked_list_class/clsMyDynamicArray.h"
using namespace std;
template <class T> 
class clsMyQueueArr
{
protected:
	clsMyDynamicArray<T> _MyList;
public :

	bool push(T value)
	{
		return _MyList.InsertAtEnd(value);
	}
	void Print()
	{
		_MyList.Print();
	}
	int Size()
	{
		return _MyList.Size();
	}
	T front()
	{
		return _MyList.GetItem(0);
	}
	T back()
	{
		return _MyList.GetItem(_MyList.Size() - 1);
	}
	bool pop()
	{
		return _MyList.DeleteFirstItem();
	}
	T GetItem(int index)
	{
		return _MyList.GetItem(index);
	}
	void Reverse()
	{
		_MyList.Reverse();
	}

	void UpdateItem(int index , T value)
	{
		_MyList.setItem(index, value);
	}

	void InsertAfter(int index, T value)
	{
		_MyList.InsertAfter(index, value);
	}
	void InsertBefore(int index, T value)
	{
		_MyList.InsertBefore(index, value);
	}
	bool InsertAtFront(T value)
	{
		return _MyList.InsertAtBeginning(value);
	}
	bool InsertAtBack(T value)
	{
		return _MyList.InsertAtEnd(value);
	}
	void Clear()
	{
		_MyList.clear();
	}
	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}
};

