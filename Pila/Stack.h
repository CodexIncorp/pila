#pragma once
#include "URL.h"

class Stack
{
public:
	virtual void push(URL) = 0;
	virtual void pop() = 0;
	virtual URL get()const = 0;
	virtual int leng() const = 0;
	virtual bool isEmpty()const = 0;
	virtual ~Stack() {}
};

