#pragma once

#ifndef definicje_h
#define definicje_h

#include "MainForm.h"

#define _WINSOCK_DEPRECATED_NO_WARNINGS

#include <iostream> 
#include <WinSock2.h>
#include <WS2tcpip.h>
#include <string>
#include <vector>
#include <sstream>
#include <msclr\marshal_cppstd.h>  //zamiana System::String na std::string

#pragma comment(lib, "ws2_32.lib")


class port {
private:
	int numerPortu;
	std::string adresIP;
	int stanPortu; //0 - zamkniety 1 - otwarty 2 i3 bledy zwiazane z otwarciem portu
	std::string usluga;  //przetrzymywanie informacji o znanym porcie
public:
	void wpiszAdres(std::string adres);
	void wpiszPort(int numer);
	std::string getAdres();
	int getPort();
	void sprawdzUsluge(int adres);
	std::string getUsluga();


	void skanujPort(std::string const& adres, int port);
	int getStan();
	void wyswietlInformacjePortu();


};


#endif //definicje_h