#include <iostream>

//function template
template<class T>
T Add(const T & a, const T & b) {
	return a + b;
}


//int Add(const int & a , const int & b ) {
//
//	return a + b;
//}

int main(void) {
	
	//正常编译, 类型符合, 使用非模板函数
	std::cout << "1 + 2 = " << Add(1, 2) << std::endl;
	//正常编译, 手动指定生成Add<double>模板
	std::cout << "1 + 2.5 = " << Add<double>(1, 2.5) << std::endl;
	//正常编译, 手动强制类型转换成一致类型
	std::cout << "1 + 2.5 = " << Add(1, (int)2.5) << std::endl;
	std::cout << "1 + 2.5 = " << Add((double)1, 2.5) << std::endl;
	//报错: 这种写法会产生歧义, 使得编译器不知是生成int的模板还是double的模板好.
	std::cout << "1 + 2.5 = " << Add(1, 2.5) << std::endl;

	return 0;
}
