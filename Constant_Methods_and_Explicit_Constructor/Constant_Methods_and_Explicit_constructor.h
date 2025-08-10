#pragma once
#include <iostream>
#include <string>

using namespace std;

class Reservoir {
private:
	char* name;
	double width;
	double length;
	double depth;
	string type;
public:
	Reservoir();
	explicit Reservoir(const char* n, double w, double l, double d, const string& t);
	Reservoir(const Reservoir& other);
	~Reservoir();

	void setName(const char* n);
	void setWidth(double w);
	void setLength(double l);
	void setDepth(double d);
	void setType(const string& t);

	const char* getName() const;
	double getWidth() const;
	double getLength() const;
	double getDepth() const;
	string getType() const;

	double Volume() const;
	double Area() const;
	bool SameType(const Reservoir& other) const;
	bool AreaComparison(const Reservoir& other) const;
	void Copy(const Reservoir& other);
	void Print() const;
};
