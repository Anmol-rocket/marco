#include <iostream>
#include <unistd.h>   // for sleep()
using namespace std;

int main() {
    int frames;
    cout << "Enter number of frames to send: ";
    cin >> frames;

    for (int i = 1; i <= frames; i++) {
        cout << "Sending Frame " << i << "..." << endl;
        sleep(1);

        // simulate ACK
        cout << "Waiting for ACK..." << endl;
        sleep(1);
        cout << "ACK received for Frame " << i << "\n\n";
    }

    cout << "All frames sent successfully!";
    return 0;
}
