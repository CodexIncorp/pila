#pragma once
#include "Stack.h"

class MyStack :public Stack
{
private:
	class Node
	{
	public:
		URL url;
		Node* next;
		Node(URL url) :url(url), next(nullptr) {}
		~Node() {}
	};
	Node* top = nullptr;
	int length_ = 0;
public:
	void push(URL url) override {
		Node* node = new Node(url);
		node->next = top;
		top = node;
		length_++;
	}

	void pop() override {
		if (top != nullptr) {
			Node* leave = top;
			top = top->next;
			delete leave;
			length_--;
		}
	}

	URL get()const override {
		if (top == nullptr)return URL();
		else return top->url;
	}

	int leng() const override { return length_; }

	bool isEmpty()const override { return top == nullptr; }

	~MyStack() {
		while (!isEmpty())pop();
	}
};

