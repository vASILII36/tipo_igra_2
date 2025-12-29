
#include <iostream>
#include <iomanip>
#include <string>
#include <locale>
#include <cmath>
#include <ctime>
#include <cstdlib>
#include <conio.h>
using namespace std;

bool gameOver;


int const width = 20;
int const heigth = 0;
int min_draka = 0;
int max_draka = 2;
int random = min_draka + (rand() % (max_draka - min_draka + 1));
int win = random;
string play;
string name_hero;
int max = 10;
int min = 5;
int stata = 10;
string Line;
int babki = 0;
char predmet;
int stata_error = 19;
char draka;
int fart;
bool ydacha;
bool found;
int babosiki;
enum eDirection { Stop = 0, FARM };
eDirection dir;

int mon;

void money(bool found) {
	if (found) {
		mon += 50;
		
	}
	cout << mon;
}

void line() {
	cout << endl << "line selection: ";
	cin >> Line;
	cout << "line selected: " << line << endl;

	cout << "you have arrived at the line, start farming creeps " << endl;
	
}

bool last_hit(char simvo) {
	int max = 1;
	int min = 0;
	int fart;
	bool ydacha = false;
	srand(time(NULL));
	if (simvo == 't') {
		int random = min + (rand() % (max - min + 1));
		fart = random;
	}
	if (fart == 1) {
		cout << "Finished him off!" << endl;
		ydacha = true;
		money(ydacha);
		return true;
		/*money(ydacha, mone);*/

	}
	else {
		cout << "I didn't finish it off, the enemy took it!" << endl;
		return false;
	} 
}


void farm() {
	cout <<endl<< "start farming" << endl;
	char simvol;
	do {
		cin >> simvol;
		found = last_hit(simvol);
		if (found) {
			money(found);
			cout << "current amount of money: " << mon;
		}
	} while (!found);
}







int magazin(char predmet) {

	cout << "You went to the store\n you can still farm by pressing 'f' && buy item 'b'.\n or buy by writing the first letter of the item name :\n" << endl;
	cin >> predmet;
	if (predmet == 'f') {

		cout << "How much do you want to feed?" << endl;
		int babosiki;
		cin >> babosiki;
		do {
			farm();
		} while (mon < babosiki);
		mon = babosiki;
		
		cout << "you have bought bkb." << endl;
		stata += 10;
		cout << "Stata = " << stata << endl;;
		return stata;

	}
	else if (predmet == 'b') {
		if (mon < 500) {
			cout << "If you don't have enough money, you need to supplement it." << endl;
			do {
				/*babki = */farm();

			} while (mon < 500);
		}
		cout << "you have bought bkb." << endl;
		cout << "characteristic = " << stata + 10 << " " << endl;
		cout << "balance = " << babki - 500 << " " << endl;
		return stata;
	}
	return stata;
}

void magaz() {
	cout << endl << "Now if you want to win,\n you need to buy items,\n you have a choice:\n manta, daebalus, bkb.\n everyone gives their stats:" << 5 << " " << 7 << " " << 10 << " ";
	cout << "cost bkb = 500" << endl << "\If there are not enough coins,\n " << endl;
	cout << "Opponent's stats = 19\n To go to the store, press v" << endl;
	cin >> predmet;
	if (predmet == 'v') {
		magazin(predmet);
	}
}

void bou(char draka) {
	if (draka == 'f') {
		magazin(draka);
	}
	if (draka == 'g') {
		int min_draka = 0;
		int max_draka = 2;
		srand(time(NULL));
		int random = min_draka + (rand() % (max_draka - min_draka + 1));
		int win;
		win = random;
		if (stata < stata_error) {
			if (win == 2) {
				cout << "Congratulations, you've won!";
			}
			else {
				cout << "You've lost, farm!" << endl;
				magazin(draka);
			}
		}
		else if (stata > stata_error) {
			cout << "your WIN!";
		}
	}
}

void join() {
	cout << "Now you need to defeat the opponent, his characteristics = " << stata_error << endl;
	cout << "You can try to kill him, or you can feed him and kill him with confidence." << endl;
	cout << "Try to press G, farm F" << endl;


	cin >> draka;
	if (draka == 'f') {
		magazin(draka);
	}
	else if (draka == 'g') {
		bou(draka);
	}
	cout << "Now you're ready!" << endl;
	cout << "Feel free to press g";
	cin >> draka;
}


void Setup() {
	gameOver = false;
	dir = Stop;
	mon = 0;
}


void Draw() {
	system("cls ");
	setlocale(LC_ALL, " ");
	for (int i = 0; i < width; i++)
		cout << "#";
	cout << endl;
	cout << "# Stata = " << stata<<"       #" << endl;
	cout << "# GameOver press x #" << endl;
	cout << "# FARM press t     #" << endl;
	cout << "# Line - " << Line << "       #" << endl;
	cout << "# Money = " << mon << "        #" << endl;
	cout << "# hero:  " << name_hero << "       #" << endl;
	for (int i = 0; i < heigth; i++) {
		for (int j = 0; j < width; j++) {
			if (j == 0 || j == width - 1){
				cout << "#";
				
			}else
			cout << " ";
		}
		
		cout << endl;
	}
	for (int i = 0; i < width ; i++)
		cout << "#";
}
void STAT() {
	cout << endl << "Game mode selection:Ranked ,All Pick ,turbo " << endl;
	cin >> play;
	cout << "The mode is selected: " << play;


	cout << endl << "Choosing a hero:" << " " << endl;
	cin >> name_hero;
	cout << "A hero has been chosen: " << name_hero;
}


void Logic() {
	switch (dir) {
	case FARM:
		last_hit(FARM);
		break;

	}
}

void stata_her() {
	int min_h = 10;
	int max_h = 20;
	int randam = min_h + (rand() % (max_h - min_h + 1));
	stata_error += randam;
	cout << endl << "The enemy's stats have increased, and now = " << stata_error << endl;
}

int main(){
	setlocale(LC_ALL, " ");
	Setup();
	STAT();
	line();
	while (!gameOver) {
		Draw();
		farm();
		magaz();
		cout << endl << '4' << endl;
		join();
		cout << endl << '5' << endl;
		stata_her();
	}
}

