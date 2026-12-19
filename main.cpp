#include <iostream>
using namespace std;

int main() {

    int zgjedhja;

    cout << "PLATFORMAT PER TAKIME VIRTUALE\n";
    cout << "1. Shfaq platformat\n";
    cout << "2. Informata per nje platforme\n";
    cout << "3. Krahaso dy platforma\n";

    cout << "\nZgjedhni nje opsion: ";
    cin >> zgjedhja;

    switch (zgjedhja) {

        case 1:
            cout << "\n1. Zoom";
            cout << "\n2. Microsoft Teams";
            cout << "\n3. Google Meet";
            cout << "\n4. Cisco Webex";
            cout << "\n5. Jitsi Meet";
            cout << "\n6. BigBlueButton";
            break;

        case 2: {
            int p;
            cout << "\nZgjedhni platformen (1-6): ";
            cin >> p;

            if (p == 1)
                cout << "Zoom: Takime me video dhe komunikim online.";
            else if (p == 2)
                cout << "Microsoft Teams: Komunikim dhe pune ne grup.";
            else if (p == 3)
                cout << "Google Meet: Takime me video online.";
            else if (p == 4)
                cout << "Cisco Webex: Takime virtuale dhe bashkepunim.";
            else if (p == 5)
                cout << "Jitsi Meet: Platforme me kod te hapur.";
            else if (p == 6)
                cout << "BigBlueButton: Platforme per mesim online.";
            else
                cout << "Zgjedhje e pavlefshme!";
            break;
          }
        
case 3: {
    int p1, p2;

    cout << "\nZgjedhni platformen e pare (1-6): ";
    cin >> p1;

    cout << "Zgjedhni platformen e dyte (1-6): ";
    cin >> p2;

    if (p1 >= 1 && p1 <= 6 && p2 >= 1 && p2 <= 6 && p1 != p2) {

        cout << "\n--- KRAHASIMI ---\n";

        if (p1 == 1)
            cout << "Platforma e pare: Zoom\n";
        else if (p1 == 2)
            cout << "Platforma e pare: Microsoft Teams\n";
        else if (p1 == 3)
            cout << "Platforma e pare: Google Meet\n";
        else if (p1 == 4)
            cout << "Platforma e pare: Cisco Webex\n";
        else if (p1 == 5)
            cout << "Platforma e pare: Jitsi Meet\n";
        else
            cout << "Platforma e pare: BigBlueButton\n";

        if (p2 == 1)
            cout << "Platforma e dyte: Zoom\n";
        else if (p2 == 2)
            cout << "Platforma e dyte: Microsoft Teams\n";
        else if (p2 == 3)
            cout << "Platforma e dyte: Google Meet\n";
        else if (p2 == 4)
            cout << "Platforma e dyte: Cisco Webex\n";
        else if (p2 == 5)
            cout << "Platforma e dyte: Jitsi Meet\n";
        else
            cout << "Platforma e dyte: BigBlueButton\n";

        cout << "\nTe dyja platformat mundesojne takime virtuale.";
        cout << "\nAto dallojne ne veçorite, sigurine dhe koston.";

    } else {
        cout << "Zgjedhje e pavlefshme! Zgjedhni dy platforma te ndryshme.";
    }

    break;
    }

    default:
        cout << "Opsion i pavlefshem!";
    }

    return 0;
}
