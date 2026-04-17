#include <iostream>

template<class T, int N>
class Vector {
private:
	T array[N];
public:
	int getArrSize();
};

//在类外实现函数需要带上完整的模板类, 但变量没有要求, 只要求类型对应
template<class T, int S>
int Vector<T, S>::getArrSize() {
	return S;
}

int main(void) {
	Vector<int, 114> v;
	std::cout << v.getArrSize() << std::endl;
	

	return 0;
}
