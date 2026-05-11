#include <stack>
#include <string>
#include <iostream>

char* reverse(char *S, int len) {
    std::stack<char> st;
    
    // Push semua ke stack
    for (int i = 0; i < len; i++) {
        st.push(S[i]);
    }
    
    // Pop kembali ke array S
    for (int i = 0; i < len; i++) {
        S[i] = st.top();
        st.pop();
    }
    
    return S;
    }

    int main() {
    char kata[] = "GeeksforGeeks"; 
    int n = sizeof(kata) / sizeof(kata[0]) - 1; // Menghitung panjang string

    // Memanggil fungsi reverse
    reverse(kata, n);

    // Menampilkan hasil
    std::cout << "Hasil balik: " << kata << std::endl;

    return 0;
    }
    