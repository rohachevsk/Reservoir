#pragma once
#include <iostream>
using namespace std;
class Reservoir
{
	char* name;
	double length;
	double width;
	double depth;
public:
	Reservoir(const char* n,double l,double w,double d)
	{
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
		length = l;
		width = w;
		depth = d;
	}
	Reservoir()
	{
		name = nullptr;
		length = 0;
		width = 0;
		depth = 0;
	}
	Reservoir(const Reservoir& obj)
	{
		name = new char[strlen(obj.name) + 1];
		strcpy_s(name, strlen(obj.name) + 1, obj.name);
		length = obj.length;
		width = obj.width;
		depth = obj.depth;
	}
	const char* getName()
	{
		return name;
	}
	double getLength()
	{
		return length;
	}
	double getWidth()
	{
		return width;
	}
	double getDepth()
	{
		return depth;
	}
	void setName(const char* n)
	{
		if (name != nullptr)
		{
			delete[] name;
		}
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
	}
	void setLength(double l)
	{
		length = l;
	}
	void setWidth(double w)
	{
		width = w;
	}
	void setDepth(double d)
	{
		depth = d;
	}
	~Reservoir()
	{
		delete[] name;
	}
};

