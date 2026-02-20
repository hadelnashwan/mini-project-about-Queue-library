#pragma once
#include<iostream>
#include"clsDblLinkedList.h"

using namespace std;

template<class T>

class clsMyQueue
{
 protected:

	 clsDblLinkedList<T> _MyList;

public:


	void push(T value)
	{
		_MyList.InsertAtEnd(value);
	}

	void pop()
	{
		_MyList.DeleteFirstNode();
	}

	int size()
	{
		return _MyList.Size();
	}

	T front()
	{
		return _MyList.GetItem(0);
	}

	T back()
	{
		return _MyList.GetItem(size()-1);
	}

	bool IsEmpty()
	{
		return _MyList.IsEmpty();
	}

	void Print()
	{
		_MyList.PrintList();

    }

	T Item(int index)
	{
		return _MyList.GetItem(index);
	}

	void Reverse()
	{
		_MyList.Reverse();
	}

	bool UpdateItem(int index, T value)
	{
		return _MyList.UpdateItem(index, value);
	}

	bool InsertAfter(int index, T value)
	{
		return _MyList.InsertAfter(index, value);
	}

	void Clear()
	{
		_MyList.Clear();
	}	

	void InsertAtFront( T Value)
	{
		_MyList.InsertAtBeginning(Value);
	}

	void InsertAtBack(T value)
	{
		_MyList.InsertAtEnd(value);
	}
};

