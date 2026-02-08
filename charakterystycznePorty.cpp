#include "MainForm.h"
#include "definicje.h"

std::string port::getUsluga() {
	return usluga;
}

void port::sprawdzUsluge(int adres) {  //sprawdzenie charakterystycznych uslug dla danego portu
	if (adres >= 6661 && adres <= 6668) {
		usluga = "IRC";
	}
	if (adres >= 6000 && adres <= 6007) {
		usluga = "X11";
	}

	switch (adres) {  //zrodlo wikipedia
	case 53:
		usluga = "DNS";
		break;
	case 20:
		usluga = "FTP";
		break;
	case 21:
		usluga = "FTP";
		break;
	case 67:
		usluga = "DHCP";
		break;
	case 68:
		usluga = "DHCP";
		break;
	case 79:
		usluga = "Finger";
		break;
	case 70:
		usluga = "Gopher";
		break;
	case 80:
		usluga = "HTTP";
		break;
	case 443:
		usluga = "HTTPS";
		break;
	case 143:
		usluga = "IMAP";
		break;
	case 220:
		usluga = "IMAP3";
		break;
	case 5222:
		usluga = "XMPP";
		break;
	case 25565:
		usluga = "Minecraft";
		break;
	case 389:
		usluga = "LDAP";
		break;
	case 636:
		usluga = "LPAPS";
		break;
	case 3306:
		usluga = "MySQL";
		break;
	case 119:
		usluga = "NNTP";
		break;
	case 110:
		usluga = "POP3";
		break;
	case 995:
		usluga = "POP3S";
		break;
	case 5432:
		usluga = "PostgreSQL";
		break;
	case 873:
		usluga = "Rsync";
		break;
	case 25:
		usluga = "SMTP";
		break;
	case 22:
		usluga = "SSH";
		break;
	case 514:
		usluga = "Syslog";
		break;
	case 23:
		usluga = "Telnet";
		break;
	case 69:
		usluga = "TFTP";
		break;
	case 161:
		usluga = "SNMP";
		break;
	case 3389:
		usluga = "RDP";
		break;
	default:
		usluga = " ";
	}

}