#pragma once
#include <iostream>
#include "MyString.h"
using namespace std;
class Reservoir
{
	char* name;
	double length;
	double width;
	double depth;
	MyString type;
	Reservoir** reservoirs;
	int reservoir_count;
	int max_reservoirs;
public:
	Reservoir(const char* n,const char *t, double l, double w, double d)
	{
		name = new char[strlen(n) + 1];
		strcpy_s(name, strlen(n) + 1, n);
		type = MyString(t);
		length = l;
		width = w;
		depth = d;
		reservoirs = nullptr;
		reservoir_count = 0;
		max_reservoirs = 0;
	}
	Reservoir()
	{
		name = nullptr;
		type = nullptr;
		length = 0;
		width = 0;
		depth = 0;
		reservoirs = nullptr;
		reservoir_count = 0;
		max_reservoirs = 0;
	}
	Reservoir(const Reservoir& obj)
	{
		name = new char[strlen(obj.name) + 1];
		strcpy_s(name, strlen(obj.name) + 1, obj.name);
		type = obj.type;
		length = obj.length;
		width = obj.width;
		depth = obj.depth;
		reservoirs = obj.reservoirs;
		reservoir_count = obj.reservoir_count;
		max_reservoirs = obj.max_reservoirs;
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
	double getVolume()
	{
		return length * width * depth;
	}
	double getSurfaceArea()
	{
		return length * width;
	}
	void isSameType(Reservoir& obj)
	{
		if(this->type == obj.type)
			cout << "Same type" << endl;
		else
			cout << "Different type" << endl;
	}
	double compareSurfaceArea(Reservoir& obj)
	{
		if (this->getSurfaceArea() > obj.getSurfaceArea())
		{
			cout << this->name << " has a larger surface area." << endl;
			if (this->getSurfaceArea() < obj.getSurfaceArea())
			{
				cout << obj.name << " has a larger surface area." << endl;
				return 0;
			}
			else
			{
				cout << "Both reservoirs have the same surface area." << endl;
				return 0;
			}
		}
	}
	void addReservoir()
	{
		if (reservoir_count == max_reservoirs)
		{
			if (max_reservoirs == 0) 
			{
				max_reservoirs = 1;
			}
			else 
			{
				max_reservoirs = max_reservoirs * 2;
			}
			Reservoir** new_reservoirs = new Reservoir * [max_reservoirs];
			for (int i = 0; i < reservoir_count; i++)
			{
				new_reservoirs[i] = reservoirs[i];
			}
			delete[] reservoirs;
			reservoirs = new_reservoirs;
		}
		char* type = new char[50];
		char* name = new char[50];
		double length, width,depth;
		cout << "Enter reservoir name: ";
		cin.getline(name, 50);
		cout << "Enter reservoir type: ";
		cin.getline(type, 50);
		cout << "Enter reservoir length: ";
		cin >> length;
		cout << "Enter reservoir width: ";
		cin >> width;
		cout << "Enter reservoir depth: ";
		cin >> depth;
		cin.ignore();
		reservoirs[reservoir_count] = new Reservoir(name, type, length, width, depth);
		reservoir_count++;
		cout << "Reservoir added successfully." << endl;
	}
	void deleteReservoir()
	{
		if (reservoir_count == 0)
		{
			cout << "No reservoirs to delete." << endl;
			return;
		}
		char name[50];
		cout << "Enter reservoir name to delete: ";
		cin.getline(name, 50);
		for (int i = 0; i < reservoir_count; i++)
		{
			if (strcmp(reservoirs[i]->getName(), name) == 0)
			{
				delete reservoirs[i];
				for (int j = i; j < reservoir_count - 1; j++)
				{
					reservoirs[j] = reservoirs[j + 1];
				}
				reservoir_count--;
				cout << "Reservoir deleted successfully." << endl;
				return;
			}
		}
		cout << "Reservoir not found." << endl;
	}
	void printReservoirs()
	{
		for (int i = 0; i < reservoir_count; i++)
		{
			cout << "Reservoir Name: " << reservoirs[i]->getName() << endl;
			cout << "Type: ";
			reservoirs[i]->type.Print();
			cout << "Length: " << reservoirs[i]->getLength() << endl;
			cout << "Width: " << reservoirs[i]->getWidth() << endl;
			cout << "Depth: " << reservoirs[i]->getDepth() << endl;
			cout << "Surface Area: " << reservoirs[i]->getSurfaceArea() << endl;
			cout << "Volume: " << reservoirs[i]->getVolume() << endl;
			cout << "------------------------" << endl;
		}
	}
	~Reservoir()
	{
		delete[] name;
	}
};

