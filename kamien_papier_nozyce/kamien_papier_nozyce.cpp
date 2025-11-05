
//                          __                                                        .__                                  
//    _______  ____   ____ |  | __  ___________  ______   ___________     ______ ____ |__| ______ _________________  ______
//    \_  __ \/  _ \_/ ___\|  |/ /  \____ \__  \ \____ \_/ __ \_  __ \   /  ___// ___\|  |/  ___//  ___/  _ \_  __ \/  ___/
//     |  | \(  <_> )  \___|    <   |  |_> > __ \|  |_> >  ___/|  | \/   \___ \\  \___|  |\___ \ \___ (  <_> )  | \/\___ \ 
//     |__|   \____/ \___  >__|_ \  |   __(____  /   __/ \___  >__|     /____  >\___  >__/____  >____  >____/|__|  /____  >
//




#include<string>
#include <iostream>
#include<fstream>


using namespace std;
void menu();


void game(int& points)
{
    int rounds = 5;
    while (rounds>0) {

        char player_choose=' ';
        char bot_choose = 'p';
        char p='p';
        char k='k';
        char n='n';
        int points = 0;
        int bot_points = 0;
        string name_to_table;
        

        cout << "podaj swoj wybór:\n PAPIER [p]\n KAMIEN [k]\n NOZYCE [n]" << endl;
        cin >> player_choose;
        if (rounds == 0) {
            string usher_name;
            char if_again;
            cout << "Koniec gry, Twoj wynik jest imponujacy, zapisz sie na naszej liscie!" << endl;
            cout << "Podaj swój nick: " << endl;
            cin >> usher_name;

            ofstream zapis_wyniku("rekord.txt");
            zapis_wyniku << usher_name << " " << points << endl;
            zapis_wyniku.close();

            cout << "Dziekujemy " << usher_name << "Twoj wynik zostal zapisany" << endl;
            cout << "CZY CHCESZ ZAGRAC PONOWNIE?Tak[y]  Nie[n]";
            cin >> if_again;
            if (if_again == 'y') {
                menu();
            }
            else if (if_again == 'n') {
                cout << "Do zobaczenia";
                break;
            }
            else continue;

        if (player_choose == bot_choose) {
            cout << "Remis, zdobywasz jeden pkt." << endl;
            points += 1;
            rounds--;
            cout << "twoje pkt:" << points << endl;
            continue;
        }
        if (player_choose == 'p' && bot_choose == 'k') {
            cout << "Papier owija kamien, zdobywasz 5 pkt" << endl;
            points += 5;
            rounds--;
            cout << "twoje pkt:" << points << endl;
            continue;
        }
        if (player_choose == 'k' && bot_choose == 'p') {
            cout << "Kamien przegrywa z papierem, przegrywasz" << endl;
            cout << "twoje pkt:" << points << endl;
            rounds--;
            continue;
        }
        if (player_choose == 'p' && bot_choose == 'n') {
            cout << "papier przegrywa z nozycami, przegrywasz" << endl;
            cout << "twoje pkt:" << points << endl;
            rounds--;
            continue;
        }
        if (player_choose == 'n' && bot_choose == 'p') {
            cout << "Nozyce przecinaja papier, zdobywasz 5 pkt" << endl;
            points += 5;
            cout << "twoje pkt:" << points << endl;
            rounds--;
            cout << "Twoje pkt to: " << points << endl;
            continue;
        }
        if (player_choose == 'n' && bot_choose == 'k') {
            cout << "nozyce przegrywaja z kamieniem, przegrywasz" << endl;
            cout << "twoje pkt:" << points << endl;
            rounds--;
            continue;
        }
        if (player_choose == 'k' && bot_choose == 'n') {
            cout << "kamien tepi nozyce, zdobywasz 5 pkt" << endl;
            points += 5;
            cout << "twoje pkt:" << points << endl;
            rounds--;
            continue;
        }
        /*if (player_choose == bot_choose) cout << "Remis, zdobywasz jeden pkt." << endl; points += 1; rounds--; cout << "twoje pkt:" << points << endl; continue;
        if (player_choose == p && bot_choose == k) cout << "Papier owija kamien, zdobywasz 5 pkt" << endl; points += 5; rounds--; cout << "twoje pkt:" << points << endl; continue;
        if (player_choose == k && bot_choose == p) cout << "Kamien przegrywa z papierem, przegrywasz" << endl; rounds--; continue;
        if (player_choose == p && bot_choose == n) cout << " papier przegrywa z nozycami, przegrywasz" << endl; rounds--; continue;
        if (player_choose == n && bot_choose == p) cout << "Nozyce przecinaja papier, zdobywasz 5 pkt" << endl; points += 5; rounds--; cout << "Twoje pkt to: " << points << endl; continue;
        if (player_choose == n && bot_choose == k) cout << " nozyce przegrywaja z kamieniem, przegrywasz" << endl; rounds--; continue;
        if (player_choose == k && bot_choose == n) cout << " kamien tepi nozyce, zdobywasz 5 pkt: " << endl; points += 5; rounds--; continue;*/
        


        }





       
    }
}

void game_usher(string& name, int& points) {
    points = 0;
    cout << "PODAJ SWOJE IMIE: ";
    cin >> name;
    cout << "YOUR POINTS UNTIL NOW IS:" << points << endl;
    game(points);
    
    
}


void record_table()
{
    fstream tabela;
    tabela.open("rekord.txt",ios::out);
    /*for (int i = 0; i > 10; i++) {
        cout << tabela[i] << endl;
    }
    string show_points = ""*/
}

void menu() {
    
    int player_choose;
    cout << "Rock,paper,scissors" << endl;
    cout << "oooooooooooooooooooooo" << endl;
    cout << "Wpisz odpoiwednią liczbe(1 , 2 lub 3): " << endl;
    cout << "1. NOWA GRA [1]" << endl;
    cout << "2. NAJLEPSZY WYNIK[2]" << endl;
    cout << "WYJDŻ Z GRY[3]" << endl;
    cout << "TWOJ WYBOR: ";
    cin >> player_choose;
    string n = "";
    int p = 0;
    while(true) {
        if (player_choose == 1) {
            cout << "STWORZ SWOJA POSTAC";
            game_usher(n,p);
            
        }
        else if (player_choose == 2) {
            cout<<""<<endl;
            record_table();
        }
    }
}



int main()
{
    
    cout << "\t~~~~~~~~~~~~~~~~" << endl;
    cout << "\t~~WITAJ GRACZU~~" << endl;
    cout << "\t~~~~~~~~~~~~~~~~" << endl;
    cout << "\n" << endl;
    //game_usher(n, p);
    menu();
}

