// String class implementation

class String {
	private:
		char* res;
		unsigned int len;
		
	public:
		String() : res(nullptr), len(0){
			
		}
		
		String(const char* ch){
			len = strlen(ch);
			res = new char[len+1];
			strcpy(res, ch);
		}
		
		String(const String& str){
			len = obj.len;
			res = new char[len+1];
			strcpy(res, str.res);
		}
		
		String& operator=(const String& str){
			if(this != &str){   // checking str3 = str3 - self assignment
				delete[] res;   // deleting the previously allocated resource 
				len = str.len;
				res = new char[len+1];
				strcpy(res, str.res);
			}
			return *this;
		}
		
		unsigned int length(){
			return len;
		}
		
		friend ostream& operator<<(ostream& out, const String& str);
		friend ostream& operator>>(ostream& in, const String& str);
		
};


ostream& operator<<(ostream& out, const String& str){
	out<<str.res;
	return out;
}

ostream& operator>>(ostream& in, const String& str){
	in>>str.res;
}

int main(){
	String str1; // default constructor 
	String str2 = "hello"; // parameterized constructor 
	String str3 = str1; // copy constructor 
	str3 = str2; // copy assignment operator 
	int len = str2.length() // size of string 
	cout << str2; // overload << 
	cin >> str2; // overload >> 
}
