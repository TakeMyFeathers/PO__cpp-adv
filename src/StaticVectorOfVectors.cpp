#include <string>
#include <sstream>
#include <utility>
#include <iostream>
#include "VectorNd.cpp"
using namespace std;

const int N = 10;

class VectorOfVectors{
	int _size;
	VectorNd _vectors[N];

	public:
		VectorOfVectors(VectorNd vectors[], int size);
		VectorOfVectors(const VectorOfVectors& VV);
		VectorOfVectors();
		~VectorOfVectors();

		const VectorOfVectors& operator=(const VectorOfVectors& right);
		friend ostream& operator<<(ostream& left, VectorOfVectors& right);
		friend istream& operator>>(istream& left, VectorOfVectors& right);

		int get_size() const { return _size; }
		const VectorNd& get_element(int index) const { return _vectors[index]; }
};

VectorOfVectors::VectorOfVectors(VectorNd vectors[], int size) : _size(size){
	for(int i=0;i<_size;i++){
		_vectors[i] = vectors[i]; 
	}  
}

VectorOfVectors::VectorOfVectors(const VectorOfVectors& VV): _size(VV._size){
	for(int i=0;i<_size;i++){
		_vectors[i] = VV._vectors[i]; 
	} 
}

VectorOfVectors::VectorOfVectors():_size(0){}

VectorOfVectors::~VectorOfVectors(){
	cout<<"Destruktor StaticVectorOfVectors"<<endl;
}

const VectorOfVectors& VectorOfVectors::operator=(const VectorOfVectors& right){
	VectorOfVectors tmp(right);

	swap(_size, tmp._size);
	swap(_vectors, tmp._vectors);

	return *this;
} 

ostream& operator<<(ostream& left, VectorOfVectors& right){
	for(int i=0;i<right._size;i++){
		left<<"VectorOfVectors["<<i<<"] = ";
		left<<right._vectors[i]<<endl;
	}
	return left; 
}

istream& operator>>(istream& left, VectorOfVectors& right){
	int i= 0, j = 0;
	double buffer[100];
	
	string line;
	getline(left, line);

	stringstream ss(line);
	string part;

	while(getline(ss, part, ',')){
		stringstream nums(part);
		double x;

		while(i<100 && nums >> x){
			buffer[i++]=x;
		}
	
		right._vectors[j++] = VectorNd(buffer, i);

		i = 0;
	}
	right._size = j;

	return left; 
}
