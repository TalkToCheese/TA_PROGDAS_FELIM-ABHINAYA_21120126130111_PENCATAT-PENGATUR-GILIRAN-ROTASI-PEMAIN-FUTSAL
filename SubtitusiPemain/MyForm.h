#pragma once
#include "Pemain.h"

using namespace System;
using namespace System::ComponentModel;
using namespace System::Collections;
using namespace System::Collections::Generic;
using namespace System::Windows::Forms;
using namespace System::Data;
using namespace System::Drawing;

namespace SubtitusiPemain {

	/// <summary>
	/// Summary for MyForm
	/// </summary>
	public ref class MyForm : public System::Windows::Forms::Form {
	private:
		literal int MAX_PEMAIN_LAPANGAN = 5;
		System::Collections::Generic::List<Pemain^>^ pemainLapangan;
		System::Collections::Generic::Queue<Pemain^>^ antreanCadangan;
		System::Collections::Generic::Stack<AksiRotasi^>^ riwayatAksi;

		void InisialisasiData() {
			pemainLapangan = gcnew System::Collections::Generic::List<Pemain^>();
			antreanCadangan = gcnew System::Collections::Generic::Queue<Pemain^>();
			riwayatAksi = gcnew System::Collections::Generic::Stack<AksiRotasi^>();

			if (cmbPosisi->Items->Count > 0 && cmbPosisi->SelectedIndex == -1) {
				cmbPosisi->SelectedIndex = 0;
			}
		}

		void RefreshTampilan() {
			lstLapangan->Items->Clear();
			for each (Pemain^ p in pemainLapangan) {
				lstLapangan->Items->Add(p->FormatTampilan());
			}

			lstCadangan->Items->Clear();
			for each (Pemain^ p in antreanCadangan) {
				lstCadangan->Items->Add(p->FormatTampilan());
			}
		}

		void SetStatus(String^ pesan, System::Drawing::Color warna) {
			lblInfo->ForeColor = warna;
			lblInfo->Text = "Status: " + pesan;
		}

	public:
		MyForm(void)
		{
			//Constructor
			InitializeComponent();
			InisialisasiData();
		}

	protected:
		/// <summary>
		/// Clean up any resources being used.
		/// </summary>
		~MyForm()
		{
			if (components)
			{
				delete components;
			}
		}
	private: System::Windows::Forms::TextBox^ txtNamaPemain;
	protected:
	private: System::Windows::Forms::ComboBox^ cmbPosisi;
	private: System::Windows::Forms::Button^ btnTambah;
	private: System::Windows::Forms::Label^ label1;
	private: System::Windows::Forms::ListBox^ lstLapangan;
	private: System::Windows::Forms::Label^ label2;
	private: System::Windows::Forms::ListBox^ lstCadangan;
	private: System::Windows::Forms::Button^ btnRotasi;
	private: System::Windows::Forms::Button^ btnUndo;
	private: System::Windows::Forms::Label^ lblInfo;
	private: System::Windows::Forms::Label^ lblTipis1;
	private: System::Windows::Forms::Label^ lblTipis2;

	private:
		/// <summary>
		/// Required designer variable.
		/// </summary>
		System::ComponentModel::Container^ components;

#pragma region Windows Form Designer generated code
		/// <summary>
		/// Required method for Designer support - do not modify
		/// the contents of this method with the code editor.
		/// </summary>
		void InitializeComponent(void)
		{
			this->txtNamaPemain = (gcnew System::Windows::Forms::TextBox());
			this->cmbPosisi = (gcnew System::Windows::Forms::ComboBox());
			this->btnTambah = (gcnew System::Windows::Forms::Button());
			this->label1 = (gcnew System::Windows::Forms::Label());
			this->lstLapangan = (gcnew System::Windows::Forms::ListBox());
			this->label2 = (gcnew System::Windows::Forms::Label());
			this->lstCadangan = (gcnew System::Windows::Forms::ListBox());
			this->btnRotasi = (gcnew System::Windows::Forms::Button());
			this->btnUndo = (gcnew System::Windows::Forms::Button());
			this->lblInfo = (gcnew System::Windows::Forms::Label());
			this->lblTipis1 = (gcnew System::Windows::Forms::Label());
			this->lblTipis2 = (gcnew System::Windows::Forms::Label());
			this->SuspendLayout();
			// 
			// txtNamaPemain
			// 
			this->txtNamaPemain->Location = System::Drawing::Point(189, 242);
			this->txtNamaPemain->Name = L"txtNamaPemain";
			this->txtNamaPemain->Size = System::Drawing::Size(175, 22);
			this->txtNamaPemain->TabIndex = 0;
			// 
			// cmbPosisi
			// 
			this->cmbPosisi->FormattingEnabled = true;
			this->cmbPosisi->Items->AddRange(gcnew cli::array< System::Object^  >(4) { L"Pivot", L"Flank", L"Anchor", L"Kiper" });
			this->cmbPosisi->Location = System::Drawing::Point(189, 308);
			this->cmbPosisi->Name = L"cmbPosisi";
			this->cmbPosisi->Size = System::Drawing::Size(175, 24);
			this->cmbPosisi->TabIndex = 1;
			// 
			// btnTambah
			// 
			this->btnTambah->Location = System::Drawing::Point(189, 355);
			this->btnTambah->Name = L"btnTambah";
			this->btnTambah->Size = System::Drawing::Size(173, 23);
			this->btnTambah->TabIndex = 2;
			this->btnTambah->Text = L"Tambah Pemain";
			this->btnTambah->UseVisualStyleBackColor = true;
			this->btnTambah->Click += gcnew System::EventHandler(this, &MyForm::btnTambah_Click);
			// 
			// label1
			// 
			this->label1->AutoSize = true;
			this->label1->Location = System::Drawing::Point(48, 31);
			this->label1->Name = L"label1";
			this->label1->Size = System::Drawing::Size(154, 16);
			this->label1->TabIndex = 3;
			this->label1->Text = L"Sedang Bermain (Max 5)";
			// 
			// lstLapangan
			// 
			this->lstLapangan->FormattingEnabled = true;
			this->lstLapangan->ItemHeight = 16;
			this->lstLapangan->Location = System::Drawing::Point(26, 59);
			this->lstLapangan->Name = L"lstLapangan";
			this->lstLapangan->Size = System::Drawing::Size(214, 148);
			this->lstLapangan->TabIndex = 4;
			// 
			// label2
			// 
			this->label2->AutoSize = true;
			this->label2->Location = System::Drawing::Point(364, 31);
			this->label2->Name = L"label2";
			this->label2->Size = System::Drawing::Size(119, 16);
			this->label2->TabIndex = 5;
			this->label2->Text = L"Bangku Cadangan";
			// 
			// lstCadangan
			// 
			this->lstCadangan->FormattingEnabled = true;
			this->lstCadangan->ItemHeight = 16;
			this->lstCadangan->Location = System::Drawing::Point(311, 59);
			this->lstCadangan->Name = L"lstCadangan";
			this->lstCadangan->Size = System::Drawing::Size(213, 148);
			this->lstCadangan->TabIndex = 6;
			// 
			// btnRotasi
			// 
			this->btnRotasi->Location = System::Drawing::Point(217, 401);
			this->btnRotasi->Name = L"btnRotasi";
			this->btnRotasi->Size = System::Drawing::Size(128, 23);
			this->btnRotasi->TabIndex = 7;
			this->btnRotasi->Text = L"Ganti Pemain";
			this->btnRotasi->UseVisualStyleBackColor = true;
			this->btnRotasi->Click += gcnew System::EventHandler(this, &MyForm::btnRotasi_Click);
			// 
			// btnUndo
			// 
			this->btnUndo->Location = System::Drawing::Point(217, 443);
			this->btnUndo->Name = L"btnUndo";
			this->btnUndo->Size = System::Drawing::Size(128, 23);
			this->btnUndo->TabIndex = 8;
			this->btnUndo->Text = L"Undo Pergantian";
			this->btnUndo->UseVisualStyleBackColor = true;
			this->btnUndo->Click += gcnew System::EventHandler(this, &MyForm::btnUndo_Click);
			// 
			// lblInfo
			// 
			this->lblInfo->Location = System::Drawing::Point(56, 487);
			this->lblInfo->Name = L"lblInfo";
			this->lblInfo->Size = System::Drawing::Size(460, 24);
			this->lblInfo->TabIndex = 9;
			this->lblInfo->Text = L"Status: Siap";
			this->lblInfo->TextAlign = System::Drawing::ContentAlignment::MiddleCenter;
			// 
			// lblTipis1
			// 
			this->lblTipis1->AutoSize = true;
			this->lblTipis1->Location = System::Drawing::Point(238, 223);
			this->lblTipis1->Name = L"lblTipis1";
			this->lblTipis1->Size = System::Drawing::Size(93, 16);
			this->lblTipis1->TabIndex = 10;
			this->lblTipis1->Text = L"Nama Pemain";
			// 
			// lblTipis2
			// 
			this->lblTipis2->AutoSize = true;
			this->lblTipis2->Location = System::Drawing::Point(238, 289);
			this->lblTipis2->Name = L"lblTipis2";
			this->lblTipis2->Size = System::Drawing::Size(93, 16);
			this->lblTipis2->TabIndex = 11;
			this->lblTipis2->Text = L"Posisi Pemain";
			// 
			// MyForm
			// 
			this->AutoScaleDimensions = System::Drawing::SizeF(8, 16);
			this->AutoScaleMode = System::Windows::Forms::AutoScaleMode::Font;
			this->ClientSize = System::Drawing::Size(572, 544);
			this->Controls->Add(this->lblTipis2);
			this->Controls->Add(this->lblTipis1);
			this->Controls->Add(this->lblInfo);
			this->Controls->Add(this->btnUndo);
			this->Controls->Add(this->btnRotasi);
			this->Controls->Add(this->lstCadangan);
			this->Controls->Add(this->label2);
			this->Controls->Add(this->lstLapangan);
			this->Controls->Add(this->label1);
			this->Controls->Add(this->btnTambah);
			this->Controls->Add(this->cmbPosisi);
			this->Controls->Add(this->txtNamaPemain);
			this->Name = L"MyForm";
			this->Text = L"Pergantian Pemain Futsal";
			this->ResumeLayout(false);
			this->PerformLayout();

		}
#pragma endregion

	private: System::Void btnTambah_Click(System::Object^ sender, System::EventArgs^ e) {
		String^ namaInput = txtNamaPemain->Text->Trim();

		if (String::IsNullOrWhiteSpace(namaInput)) {
			SetStatus("Nama pemain tidak boleh kosong!", System::Drawing::Color::Crimson);
			return;
		}

		for each (Pemain ^ p in pemainLapangan) {
			if (String::Equals(p->GetNama(), namaInput, System::StringComparison::OrdinalIgnoreCase)) {
				SetStatus("Nama pemain '" + namaInput + "' sudah terdaftar di lapangan!", System::Drawing::Color::Crimson);
				return;
			}
		}

		for each (Pemain ^ p in antreanCadangan) {
			if (String::Equals(p->GetNama(), namaInput, System::StringComparison::OrdinalIgnoreCase)) {
				SetStatus("Nama pemain '" + namaInput + "' sudah ada di antrean cadangan!", System::Drawing::Color::Crimson);
				return;
			}
		}

		String^ posisiDipilih = (cmbPosisi->SelectedItem != nullptr)
			? cmbPosisi->SelectedItem->ToString()
			: "Pivot";

		Pemain^ pemainBaru = nullptr;
		if (posisiDipilih == "Kiper") {
			pemainBaru = gcnew Kiper(namaInput);
		}
		else if (posisiDipilih == "Pivot") {
			pemainBaru = gcnew Pivot(namaInput);
		}
		else if (posisiDipilih == "Flank") {
			pemainBaru = gcnew Flank(namaInput);
		}
		else {
			pemainBaru = gcnew SubtitusiPemain::Anchor(namaInput);
		}

		bool kiperSudahAda = false;
		if (posisiDipilih == "Kiper") {
			for each (Pemain ^ p in pemainLapangan) {
				if (dynamic_cast<Kiper^>(p) != nullptr) {
					kiperSudahAda = true;
					break;
				}
			}
		}

		bool pemainBaruKiper = (dynamic_cast<Kiper^>(pemainBaru) != nullptr);

		// Kasus 1: Pemain baru adalah Kiper dan belum ada Kiper di lapangan
		if (pemainBaruKiper && !kiperSudahAda) {
			// Jika lapangan sudah penuh (5 pemain non-kiper), geser pemain terakhir ke cadangan
			if (pemainLapangan->Count >= MAX_PEMAIN_LAPANGAN) {
				int idxTerakhir = pemainLapangan->Count - 1;
				Pemain^ pemainDigeser = pemainLapangan[idxTerakhir];
				pemainLapangan->RemoveAt(idxTerakhir);
				antreanCadangan->Enqueue(pemainDigeser);
			}

			pemainBaru->TambahTampil();
			pemainLapangan->Add(pemainBaru);
			SetStatus("Kiper " + pemainBaru->GetNama() + " masuk ke lapangan.", System::Drawing::Color::DarkGreen);
		}
		// Kasus 2: Pemain baru adalah Kiper, tapi di lapangan sudah ada Kiper
		else if (pemainBaruKiper && kiperSudahAda) {
			antreanCadangan->Enqueue(pemainBaru);
			SetStatus("Kiper sudah ada di lapangan. " + pemainBaru->GetNama() + " masuk antrean cadangan.", System::Drawing::Color::DarkOrange);
		}
		// Kasus 3: Pemain baru bukan Kiper, tapi di lapangan belum ada Kiper dan slot tinggal 1
		// Sisakan 1 slot kosong agar Kiper wajib bisa masuk
		else if (!kiperSudahAda && pemainLapangan->Count >= MAX_PEMAIN_LAPANGAN - 1) {
			antreanCadangan->Enqueue(pemainBaru);
			SetStatus("Slot terakhir dicadangkan untuk Kiper! " + pemainBaru->GetNama() + " masuk antrean cadangan.", System::Drawing::Color::DarkOrange);
		}
		// Kasus 4: Pemain bukan Kiper dan slot lapangan masih tersedia
		else if (pemainLapangan->Count < MAX_PEMAIN_LAPANGAN) {
			pemainBaru->TambahTampil();
			pemainLapangan->Add(pemainBaru);
			SetStatus(pemainBaru->GetNama() + " (" + posisiDipilih + ") masuk ke lapangan.", System::Drawing::Color::DarkGreen);
		}
		// Kasus 5: Lapangan sudah penuh
		else {
			antreanCadangan->Enqueue(pemainBaru);
			SetStatus("Lapangan penuh (" + MAX_PEMAIN_LAPANGAN + "). " + pemainBaru->GetNama() + " masuk antrean cadangan.", System::Drawing::Color::DarkOrange);
		}

		txtNamaPemain->Clear();
		txtNamaPemain->Focus();
		RefreshTampilan();
	}

	private: System::Void btnRotasi_Click(System::Object^ sender, System::EventArgs^ e) {
		int idxDipilih = lstLapangan->SelectedIndex;
		if (idxDipilih < 0 || idxDipilih >= pemainLapangan->Count) {
			SetStatus("Pilih dulu pemain yang akan diganti di lapangan!", System::Drawing::Color::Crimson);
			return;
		}

		if (antreanCadangan->Count == 0) {
			SetStatus("Bangku cadangan kosong, tidak ada pemain untuk rotasi!", System::Drawing::Color::Crimson);
			return;
		}

		Pemain^ pemainKeluar = pemainLapangan[idxDipilih];
		Pemain^ pemainMasuk = antreanCadangan->Dequeue();

		pemainLapangan->RemoveAt(idxDipilih);
		pemainMasuk->TambahTampil();
		pemainLapangan->Insert(idxDipilih, pemainMasuk);

		antreanCadangan->Enqueue(pemainKeluar);

		AksiRotasi^ aksi = gcnew AksiRotasi(pemainKeluar, pemainMasuk, idxDipilih);
		riwayatAksi->Push(aksi);

		RefreshTampilan();
		if (idxDipilih < lstLapangan->Items->Count) {
			lstLapangan->SelectedIndex = idxDipilih;
		}

		SetStatus(pemainMasuk->GetNama() + " masuk menggantikan " + pemainKeluar->GetNama() + ".", System::Drawing::Color::DarkBlue);
	}

	private: System::Void btnUndo_Click(System::Object^ sender, System::EventArgs^ e) {
		if (riwayatAksi->Count == 0) {
			SetStatus("Tidak ada riwayat rotasi untuk di-undo!", System::Drawing::Color::Crimson);
			return;
		}

		AksiRotasi^ aksiTerakhir = riwayatAksi->Pop();
		Pemain^ pemainKeluarSemula = aksiTerakhir->GetPemainKeluar();
		Pemain^ pemainMasukSemula = aksiTerakhir->GetPemainMasuk();
		int idxSemula = aksiTerakhir->GetIndexLapangan();

		// Kembalikan jumlah tampil pemain yang sempat masuk
		pemainMasukSemula->KurangiTampil();

		// Hapus pemainMasukSemula dari lapangan jika masih ada
		if (pemainLapangan->Contains(pemainMasukSemula)) {
			pemainLapangan->Remove(pemainMasukSemula);
		}

		// Kembalikan pemainKeluarSemula ke posisi index semula di lapangan
		if (idxSemula < 0) idxSemula = 0;
		if (idxSemula > pemainLapangan->Count) idxSemula = pemainLapangan->Count;
		pemainLapangan->Insert(idxSemula, pemainKeluarSemula);

		// Susun ulang antreanCadangan: pindahkan pemainKeluarSemula (yang tadi di-Enqueue di belakang)
		// kembali ke depan, lalu masukkan pemainMasukSemula ke posisi depan antrean
		System::Collections::Generic::List<Pemain^>^ tempList = gcnew System::Collections::Generic::List<Pemain^>();
		while (antreanCadangan->Count > 0) {
			Pemain^ item = antreanCadangan->Dequeue();
			if (item != pemainKeluarSemula) {
				tempList->Add(item);
			}
		}

		antreanCadangan->Enqueue(pemainMasukSemula);
		for each (Pemain ^ item in tempList) {
			antreanCadangan->Enqueue(item);
		}

		RefreshTampilan();
		if (idxSemula < lstLapangan->Items->Count) {
			lstLapangan->SelectedIndex = idxSemula;
		}

		SetStatus("Undo berhasil: " + pemainKeluarSemula->GetNama() + " kembali ke lapangan.", System::Drawing::Color::DarkGreen);
	}
};
}