template<typename T>
//template<class T>
T Add(const T & left, const T & right){

	return left + right;
}

int Add(const int & left, const int & right) {

	return left + right;
}

int main(void) {
	Add(1, 2);
	Add(3.3, 5.5);

	return 0;
}
