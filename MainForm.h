#pragma once

#include "definicje.h"

namespace SkanerPortowUI2 {

	using namespace System;
	using namespace System::ComponentModel;
	using namespace System::Collections;
	using namespace System::Windows::Forms;
	using namespace System::Data;
	using namespace System::Drawing;

	/// <summary>
	/// Podsumowanie informacji o MainForm
	/// </summary>
	public ref class MainForm : public System::Windows::Forms::Form
	{
	public:
		MainForm(void)
		{
			InitializeComponent();
			//
			//TODO: W tym miejscu dodaj kod konstruktora
			//
		}

	protected:
		/// <summary>
		/// Wyczyœæ wszystkie u¿ywane zasoby.
		/// </summary>
		~MainForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::Label^ label3;
	private: System::Windows::Forms::TextBox^ poleZakresuOd;
	private: System::Windows::Forms::TextBox^ poleZakresuDo;
	private: System::Windows::Forms::Label^ label4;
	private: System::Windows::Forms::TextBox^ wpisywanieAdresu;
	private: System::Windows::Forms::Button^ przyciskDodaj;
	private: System::Windows::Forms::Label^ label5;
	private: System::Windows::Forms::ListBox^ listaAdresow;
	private: System::Windows::Forms::Label^ label6;
	private: System::Windows::Forms::Button^ przyciskSkanowania;
	private: System::Windows::Forms::DataGridView^ tabelaSkanowania;

	private: System::Windows::Forms::Label^ bledy;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column1;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column2;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column3;
	private: System::Windows::Forms::DataGridViewTextBoxColumn^ Column4;
	private: System::Windows::Forms::Label^ label7;




	protected:

	private:
		/// <summary>
		/// Wymagana zmienna projektanta.
		/// </summary>
		System::ComponentModel::Container ^components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Metoda wymagana do obs³ugi projektanta — nie nale¿y modyfikowaæ
		/// jej zawartoœci w edytorze kodu.
		/// </summary>
		void InitializeComponent(void)
		{
			System::Windows::Forms::DataGridViewCellStyle^ dataGridViewCellStyle1 = (gcnew System::Windows::Forms::DataGridViewCellStyle());
			System::ComponentModel::ComponentResourceManager^ resources = (gcnew System::ComponentModel::ComponentResourceManager(MainForm::typeid));
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->label3 = (gcnew System::Windows::Forms::Label());
			this->poleZakresuOd = (gcnew System::Windows::Forms::TextBox());
			this->poleZakresuDo = (gcnew System::Windows::Forms::TextBox());
			this->label4 = (gcnew System::Windows::Forms::Label());
			this->wpisywanieAdresu = (gcnew System::Windows::Forms::TextBox());
			this->przyciskDodaj = (gcnew System::Windows::Forms::Button());
			this->label5 = (gcnew System::Windows::Forms::Label());
			this->listaAdresow = (gcnew System::Windows::Forms::ListBox());
			this->label6 = (gcnew System::Windows::Forms::Label());
			this->przyciskSkanowania = (gcnew System::Windows::Forms::Button());
			this->tabelaSkanowania = (gcnew System::Windows::Forms::DataGridView());
			this->Column1 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column2 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column3 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->Column4 = (gcnew System::Windows::Forms::DataGridViewTextBoxColumn());
			this->bledy = (gcnew System::Windows::Forms::Label());
			this->label7 = (gcnew System::Windows::Forms::Label());
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tabelaSkanowania))->BeginInit();
			this->SuspendLayout();
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->label1->Location = System::Drawing::Point(13, 12);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(198, 20);
			this->label1->TabIndex = 2;
			this->label1->Text = L"Zakres skanowania portów";
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->label2->Location = System::Drawing::Point(13, 46);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(31, 20);
			this->label2->TabIndex = 3;
			this->label2->Text = L"od:";
			// 
			// label3
			// 
			this->label3->AutoSize = true;
			this->label3->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->label3->Location = System::Drawing::Point(13, 85);
			this->label3->Name = L"label3";
			this->label3->Size = System::Drawing::Size(31, 20);
			this->label3->TabIndex = 4;
			this->label3->Text = L"do:";
			// 
			// poleZakresuOd
			// 
			this->poleZakresuOd->Location = System::Drawing::Point(51, 46);
			this->poleZakresuOd->Name = L"poleZakresuOd";
			this->poleZakresuOd->Size = System::Drawing::Size(160, 20);
			this->poleZakresuOd->TabIndex = 5;
			// 
			// poleZakresuDo
			// 
			this->poleZakresuDo->Location = System::Drawing::Point(51, 87);
			this->poleZakresuDo->Name = L"poleZakresuDo";
			this->poleZakresuDo->Size = System::Drawing::Size(160, 20);
			this->poleZakresuDo->TabIndex = 6;
			// 
			// label4
			// 
			this->label4->AutoSize = true;
			this->label4->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->label4->Location = System::Drawing::Point(13, 201);
			this->label4->Name = L"label4";
			this->label4->Size = System::Drawing::Size(139, 20);
			this->label4->TabIndex = 7;
			this->label4->Text = L"Dodaj nowy adres:";
			// 
			// wpisywanieAdresu
			// 
			this->wpisywanieAdresu->Location = System::Drawing::Point(17, 231);
			this->wpisywanieAdresu->Name = L"wpisywanieAdresu";
			this->wpisywanieAdresu->Size = System::Drawing::Size(135, 20);
			this->wpisywanieAdresu->TabIndex = 8;
			this->wpisywanieAdresu->TextChanged += gcnew System::EventHandler(this, &MainForm::wpisywanieAdresu_TextChanged);
			// 
			// przyciskDodaj
			// 
			this->przyciskDodaj->ImageAlign = System::Drawing::ContentAlignment::TopRight;
			this->przyciskDodaj->Location = System::Drawing::Point(155, 231);
			this->przyciskDodaj->Name = L"przyciskDodaj";
			this->przyciskDodaj->Size = System::Drawing::Size(52, 20);
			this->przyciskDodaj->TabIndex = 9;
			this->przyciskDodaj->Text = L"Dodaj";
			this->przyciskDodaj->UseVisualStyleBackColor = true;
			this->przyciskDodaj->Click += gcnew System::EventHandler(this, &MainForm::przyciskDodaj_Click);
			// 
			// label5
			// 
			this->label5->AutoSize = true;
			this->label5->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->label5->Location = System::Drawing::Point(13, 280);
			this->label5->Name = L"label5";
			this->label5->Size = System::Drawing::Size(148, 20);
			this->label5->TabIndex = 10;
			this->label5->Text = L"Skanowane adresy:";
			// 
			// listaAdresow
			// 
			this->listaAdresow->FormattingEnabled = true;
			this->listaAdresow->Location = System::Drawing::Point(17, 306);
			this->listaAdresow->Name = L"listaAdresow";
			this->listaAdresow->Size = System::Drawing::Size(194, 160);
			this->listaAdresow->TabIndex = 11;
			this->listaAdresow->MouseDoubleClick += gcnew System::Windows::Forms::MouseEventHandler(this, &MainForm::listaAdresow_MouseDoubleClick);
			// 
			// label6
			// 
			this->label6->AutoSize = true;
			this->label6->Location = System::Drawing::Point(14, 469);
			this->label6->Name = L"label6";
			this->label6->Size = System::Drawing::Size(200, 13);
			this->label6->TabIndex = 12;
			this->label6->Text = L"Aby usun¹æ adres naciœnij go dwókrotnie\r\n";
			// 
			// przyciskSkanowania
			// 
			this->przyciskSkanowania->BackColor = System::Drawing::Color::IndianRed;
			this->przyciskSkanowania->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->przyciskSkanowania->ForeColor = System::Drawing::SystemColors::Window;
			this->przyciskSkanowania->Location = System::Drawing::Point(9, 520);
			this->przyciskSkanowania->Name = L"przyciskSkanowania";
			this->przyciskSkanowania->Size = System::Drawing::Size(205, 39);
			this->przyciskSkanowania->TabIndex = 13;
			this->przyciskSkanowania->Text = L"Skanowanie portów";
			this->przyciskSkanowania->UseVisualStyleBackColor = false;
			this->przyciskSkanowania->Click += gcnew System::EventHandler(this, &MainForm::przyciskSkanowania_Click);
			// 
			// tabelaSkanowania
			// 
			this->tabelaSkanowania->AutoSizeColumnsMode = System::Windows::Forms::DataGridViewAutoSizeColumnsMode::Fill;
			this->tabelaSkanowania->BackgroundColor = System::Drawing::SystemColors::Control;
			dataGridViewCellStyle1->Alignment = System::Windows::Forms::DataGridViewContentAlignment::MiddleLeft;
			dataGridViewCellStyle1->BackColor = System::Drawing::SystemColors::Control;
			dataGridViewCellStyle1->Font = (gcnew System::Drawing::Font(L"Arial Narrow", 12, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			dataGridViewCellStyle1->ForeColor = System::Drawing::SystemColors::WindowText;
			dataGridViewCellStyle1->SelectionBackColor = System::Drawing::SystemColors::Highlight;
			dataGridViewCellStyle1->SelectionForeColor = System::Drawing::SystemColors::HighlightText;
			dataGridViewCellStyle1->WrapMode = System::Windows::Forms::DataGridViewTriState::True;
			this->tabelaSkanowania->ColumnHeadersDefaultCellStyle = dataGridViewCellStyle1;
			this->tabelaSkanowania->ColumnHeadersHeightSizeMode = System::Windows::Forms::DataGridViewColumnHeadersHeightSizeMode::AutoSize;
			this->tabelaSkanowania->Columns->AddRange(gcnew cli::array< System::Windows::Forms::DataGridViewColumn^  >(4) {
				this->Column1,
					this->Column2, this->Column3, this->Column4
			});
			this->tabelaSkanowania->GridColor = System::Drawing::SystemColors::ScrollBar;
			this->tabelaSkanowania->Location = System::Drawing::Point(241, 12);
			this->tabelaSkanowania->Name = L"tabelaSkanowania";
			this->tabelaSkanowania->RowHeadersBorderStyle = System::Windows::Forms::DataGridViewHeaderBorderStyle::None;
			this->tabelaSkanowania->RowHeadersVisible = false;
			this->tabelaSkanowania->Size = System::Drawing::Size(468, 547);
			this->tabelaSkanowania->TabIndex = 14;
			// 
			// Column1
			// 
			this->Column1->HeaderText = L"Adres";
			this->Column1->Name = L"Column1";
			// 
			// Column2
			// 
			this->Column2->HeaderText = L"Port";
			this->Column2->Name = L"Column2";
			// 
			// Column3
			// 
			this->Column3->HeaderText = L"Stan";
			this->Column3->Name = L"Column3";
			// 
			// Column4
			// 
			this->Column4->HeaderText = L"Protokó³";
			this->Column4->Name = L"Column4";
			// 
			// bledy
			// 
			this->bledy->AutoSize = true;
			this->bledy->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 12, System::Drawing::FontStyle::Bold, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->bledy->ForeColor = System::Drawing::Color::Red;
			this->bledy->Location = System::Drawing::Point(15, 575);
			this->bledy->Name = L"bledy";
			this->bledy->Size = System::Drawing::Size(0, 20);
			this->bledy->TabIndex = 15;
			// 
			// label7
			// 
			this->label7->AutoSize = true;
			this->label7->Font = (gcnew System::Drawing::Font(L"Microsoft Sans Serif", 6.75F, System::Drawing::FontStyle::Regular, System::Drawing::GraphicsUnit::Point,
				static_cast<System::Byte>(238)));
			this->label7->Location = System::Drawing::Point(518, 562);
			this->label7->Name = L"label7";
			this->label7->Size = System::Drawing::Size(191, 24);
			this->label7->TabIndex = 16;
			this->label7->Text = L"B³¹d 2 - B³¹d inicjalizacji biblioteki WinSock2.h\r\nB³¹d 3 - B³¹d tworzenia socket"
				L"u";
			// 
			// MainForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(6, 13);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->BackColor = System::Drawing::Color::LightSkyBlue;
			this->ClientSize = System::Drawing::Size(721, 612);
			this->Controls->Add(this->label7);
			this->Controls->Add(this->bledy);
			this->Controls->Add(this->tabelaSkanowania);
			this->Controls->Add(this->przyciskSkanowania);
			this->Controls->Add(this->label6);
			this->Controls->Add(this->listaAdresow);
			this->Controls->Add(this->label5);
			this->Controls->Add(this->przyciskDodaj);
			this->Controls->Add(this->wpisywanieAdresu);
			this->Controls->Add(this->label4);
			this->Controls->Add(this->poleZakresuDo);
			this->Controls->Add(this->poleZakresuOd);
			this->Controls->Add(this->label3);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->label1);
			this->FormBorderStyle = System::Windows::Forms::FormBorderStyle::FixedSingle;
			this->Icon = (cli::safe_cast<System::Drawing::Icon^>(resources->GetObject(L"$this.Icon")));
			this->MaximizeBox = false;
			this->Name = L"MainForm";
			this->Text = L"Skaner Portów";
			(cli::safe_cast<System::ComponentModel::ISupportInitialize^>(this->tabelaSkanowania))->EndInit();
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion
	private: System::Void wpisywanieAdresu_TextChanged(System::Object^ sender, System::EventArgs^ e) {
	}


private: System::Void przyciskDodaj_Click(System::Object^ sender, System::EventArgs^ e) {  //dodawanie adresu do tabeli adresow

	String^ adresIP = wpisywanieAdresu->Text;

	if (adresIP != "")  //zabezpieczenie przed wpisaniem pustego pola
		listaAdresow->Items->Add(adresIP);

	wpisywanieAdresu->Text = "";
}

//-----------------------------------------------------------------------------------------------------------

private: System::Void listaAdresow_MouseDoubleClick(System::Object^ sender, System::Windows::Forms::MouseEventArgs^ e) {

	int indeks = listaAdresow->IndexFromPoint(e->Location);  //usuniecie adresu przez dwukrotne nacisniecie
	listaAdresow->Items->RemoveAt(indeks);
}
//-----------------------------------------------------------------------------------------------------------

public: System::Void informacjaOBledzie(System::String^ blad) {  //wyswietlenie informacji o bledzie 
	bledy->Text = blad;
}
//-----------------------------------------------------------------------------------------------------------

private: System::Void przyciskSkanowania_Click(System::Object^ sender, System::EventArgs^ e) {


		informacjaOBledzie("");  //reset komunikatow
	

	//zabezpieczenia przed skanowaniem i wyswietlanie informacji o bledach
	if (poleZakresuDo->Text == "" || poleZakresuOd->Text == "") {  //sprawdzenie czy uzytkownik wpisal jakies zakresy
		informacjaOBledzie("Brak wpisanego zakresu skanowania!");
		return;
	}

	int zakresDo = Convert::ToInt32(poleZakresuDo->Text);  //zapisanie wartosci do int
	int zakresOd = Convert::ToInt32(poleZakresuOd->Text);

	if (zakresDo < zakresOd) {  //sprawdzenie czy uzytkownik wpisal zakresy poprawnie
		informacjaOBledzie("le wpisany zakres portów!");
		return;
	}

	if (listaAdresow->Items->Count == 0) {  //sprawdzenie czy uzytkownik wpisa³ adresy
		informacjaOBledzie("Brak adresów do skanowania!");
		return;
	}

	std::vector<port> skaner;

	//rozpoczecie skanowania


	for (int i = 0; i < listaAdresow->Items->Count; i++) {

		//konwertowanie Sysyem::String na std::string do uruchomienia funkcji sprawdzaj¹cej stan portu
		std::string AdresIP;
		System::String^ infoZTabelkiIP = listaAdresow->Items[i]->ToString();
		AdresIP = msclr::interop::marshal_as<std::string>(infoZTabelkiIP);

		for (int j = zakresOd; j <= zakresDo; j++) {
			port nowyPort;  //zapisanie informacji o porcie w vektorze
			nowyPort.wpiszPort(j);
			nowyPort.wpiszAdres(AdresIP);
			nowyPort.skanujPort(AdresIP, j);
			nowyPort.sprawdzUsluge(j);
			skaner.push_back(nowyPort);
		}
	}

	tabelaSkanowania->Rows->Clear();  //wyczyszczenie tabeli z informacjami o portach	

	

	int licznik = 0;  //zmiena zapamietujaca aktualnie uzywany wiersz

	tabelaSkanowania->Rows->Add(skaner.size());  //stworzenie wierszy w tabelce

	for(int i = 0; i < listaAdresow->Items->Count; i++) {
		for (int j = zakresOd; j <= zakresDo; j++) {

			//wyswietlanie informacja o adresie IP
			std::string dane = skaner[licznik].getAdres();
			String^ daneWyswietlane;
			daneWyswietlane = msclr::interop::marshal_as<System::String^>(dane);

			tabelaSkanowania->Rows[licznik]->Cells[0]->Value = daneWyswietlane;

			//wyswietlanie informacja o numerze portu
			tabelaSkanowania->Rows[licznik]->Cells[1]->Value = Convert::ToString(skaner[licznik].getPort());

			//wyswietlanie informacja o stanie portu
			if (skaner[licznik].getStan() == 0) {
				tabelaSkanowania->Rows[licznik]->Cells[2]->Value = "Zamkniety";
			}
			else if (skaner[licznik].getStan() == 1) {
				tabelaSkanowania->Rows[licznik]->Cells[2]->Value = "Otwarty";
			}
			else if (skaner[licznik].getStan() == 2) {
				tabelaSkanowania->Rows[licznik]->Cells[2]->Value = "B³¹d 2";
			}
			else if (skaner[licznik].getStan() == 3) {
				tabelaSkanowania->Rows[licznik]->Cells[2]->Value = "B³¹d 3";
			}

			//wyswietlanie informacja o protokole
			dane = skaner[licznik].getUsluga();
			daneWyswietlane = msclr::interop::marshal_as<System::String^>(dane);

			tabelaSkanowania->Rows[licznik]->Cells[3]->Value = daneWyswietlane;
			
			//naliczenie numeru wiersza
			licznik++;
		}
	}


}
};
}
