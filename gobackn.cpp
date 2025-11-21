#include <iostream>
#include <vector>
using namespace std;

int main() {
    int totalFrames, windowSize;
    cout << "Enter total number of frames: ";
    cin >> totalFrames;
    cout << "Enter window size: ";
    cin >> windowSize;

    int sent = 0;

    while (sent < totalFrames) {
        cout << "\nSending frames: ";
        for (int i = sent; i < sent + windowSize && i < totalFrames; i++)
            cout << i << " ";

        cout << "\nSimulating ACK...\n";
        
        // simulate random loss (let's assume frame 2 lost)
        int lostFrame = sent + 1; // you can randomize this

        cout << "Frame " << lostFrame << " lost! Resending window...\n";
        sent = lostFrame;  
    }

    cout << "\nAll frames sent using Go-Back-N!" << endl;
    return 0;
}
