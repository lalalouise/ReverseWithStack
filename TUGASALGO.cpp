#include <iostream>
#include <stack>

using namespace std;

string reverseString(string &s) { //menerima referensi string
    stack<char> st; //membuat stack kosong

  
    for (int i = 0; i < s.size(); i++) { //melakukan looping
        st.push(s[i]); //setiap karakter dimasukkan ke dalam stack
    }

    for (int i = 0; i < s.size(); i++) { //melakukan looping ulang 
        s[i] = st.top(); //mengambil karakter yang ada di paling atas stack
        st.pop(); //menghapus karakter yang sudah diambil 
    }
  
  	return s; //mengembalikan string
}

int main() {
    string s = "GeeksforGeeks"; //menyiapkan data string
    cout << reverseString(s); //memanggil fungsi
    return 0;
}