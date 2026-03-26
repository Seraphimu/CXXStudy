

//隐形实例化与显形实例化
template<class T>
T Add(const T & left, const T & right) {
	return left + right;
}

int main(void) {
	int a = 10;
	int b = 20;

	Add(a, b);

	int c = 30;
	double d = 114.5;
	Add(c, (int)d);
	Add<int> (c, d);

	return 0;
}


