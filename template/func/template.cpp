//函数模板
/*
调试结果
Swap<double> (left=@0x7fffffffd9d0: 7, right=@0x7fffffffd9c8: 8) at template.cpp:4
4               T temp = left;

Swap<int> (left=@0x7fffffffd9dc: 5, right=@0x7fffffffd9d8: 6) at template.cpp:4
4               T temp = left;
 */
template<typename T>
void Swap(T & left, T & right) {
	T temp = left;
	left = right;
	right = temp;
}

int main(void) {

	int a = 5;
	int b = 6;
	Swap(a, b);

	double c = 7;
	double d = 8;
	Swap(c, d);

	return 0;
}
