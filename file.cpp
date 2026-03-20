#include <iostream>
#include <fstream>
#include <string>

using namespace std;

int main() {
    const string filePath = "C:/Users/vanibels/CodeDev/Algo2/extras/openclassroom/test.txt";

    ofstream stream(filePath.c_str());
    cout << &filePath << endl;

    if(stream) {
        stream << "Hey this is my frist file manipulation witch C++" << endl;
        stream << "I'm Luka Vanibels" << endl;
        stream.close();
        cout << "Succes !";
    } else {
        const string exceptionMessage = "Erreur lors de la tentative d'ouverture de " + filePath;
        cout << exceptionMessage ;
    }

    return 0;

}
