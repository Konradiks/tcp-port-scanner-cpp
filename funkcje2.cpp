#include "MainForm.h"
#include "definicje.h"

void port::wpiszAdres(std::string adres) {
	adresIP = adres;
}

void port::wpiszPort(int numer) {
	numerPortu = numer;
}

std::string port::getAdres() {
	return adresIP;
}

int port::getPort() {
	return numerPortu;
}

int port::getStan() {
	return stanPortu;
}

void port::skanujPort(std::string const& adres, int port) {


	WSADATA wsaData;

	int result = WSAStartup(MAKEWORD(2, 2), &wsaData);  //Wlaczenie Winsock
	if (result != NO_ERROR) {
		stanPortu = 2;
		return;
	}

	SOCKET Socket = socket(AF_INET, SOCK_STREAM, IPPROTO_TCP);  //inicjalizacja socketu IPv4 TCP 
	if (Socket == INVALID_SOCKET)
	{		
		WSACleanup();
		stanPortu = 3;
		return;
	}

	sockaddr_in service;  //nazwiazywanie polacenia
	service.sin_family = AF_INET;
	service.sin_addr.s_addr = inet_addr(adresIP.c_str());
	service.sin_port = htons(port);

	if (connect(Socket, (SOCKADDR*)&service, sizeof(service)) == SOCKET_ERROR)  //sprawdzenie czy port jest otwarty czy zamkniety
	{
		closesocket(Socket);  //przerwanie polaczenie
		WSACleanup();
		stanPortu = 0;
		return;  //port zamkniety 
	}
	else
	{
		closesocket(Socket);
		WSACleanup();
		stanPortu = 1;
		return;  //port otwarty
	}
}