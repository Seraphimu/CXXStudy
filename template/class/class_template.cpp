template <class T, int N>

class Vector {
private:
	T array[N];
public:
	int getArraySize() const;
};

template <class T, int Z>
int Vector<T, Z>::getArraySize() const{return Z;}

int main(void) {
	Vector<int, 11> v;
	int size = v.getArraySize();

	return 0;
}

