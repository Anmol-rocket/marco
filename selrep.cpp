#include <iostream>
#include <vector>
using namespace std;

int main() {
    int total, window;
    cout << "Enter total number of frames: ";
    cin >> total;
    cout << "Enter window size: ";
    cin >> window;

    vector<bool> ack(total, false);

    int sent = 0;

    while (true) {
        cout << "\nSending window: ";
        for (int i = sent; i < sent + window && i < total; i++)
            if (!ack[i])
                cout << i << " ";

        cout << "\nSimulating ACK...\n";

        // simulate one lost frame (e.g., frame 2)
        int lost = sent + 1;
        if (lost < total)
            cout << "Frame " << lost << " lost!\n";

        // mark all others as received
        for (int i = sent; i < sent + window && i < total; i++) {
            if (i != lost) {
                ack[i] = true;
                cout << "ACK received for Frame " << i << endl;
            }
        }

        // retransmit lost frame
        if (lost < total) {
            cout << "Retransmitting Frame " << lost << "...\n";
            ack[lost] = true;
        }

        // slide window
        while (sent < total && ack[sent])
            sent++;

        if (sent >= total)
            break;
    }

    cout << "\nAll frames sent using Selective Repeat!" << endl;
    return 0;
}
