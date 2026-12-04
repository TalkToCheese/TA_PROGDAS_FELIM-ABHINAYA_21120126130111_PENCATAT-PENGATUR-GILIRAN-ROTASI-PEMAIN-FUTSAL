#pragma once

using namespace System;

namespace SubtitusiPemain {

	//Superclass
	public ref class Pemain {
	private:
		String^ nama;
		String^ posisi;
		int jumlahTampil;

	public:
		Pemain(String^ namaPemain, String^ posisiPemain) {
			nama = namaPemain;
			posisi = posisiPemain;
			jumlahTampil = 0;
		}

		String^ GetNama() {
			return nama;
		}

		String^ GetPosisi() {
			return posisi;
		}

		int GetJumlahTampil() {
			return jumlahTampil;
		}

		void TambahTampil() {
			jumlahTampil++;
		}

		void KurangiTampil() {
			if (jumlahTampil > 0) {
				jumlahTampil--;
			}
		}

		virtual String^ FormatTampilan() {
			return nama + " [" + posisi + "] - Main: " + jumlahTampil + "x";
		}
	};

	//Subclass
	public ref class Pivot : public Pemain {
	public:
		Pivot(String^ namaPemain) : Pemain(namaPemain, "Pivot") {}
		String^ FormatTampilan() override {
			return GetNama() + " [Pivot | " + GetJumlahTampil() + "x]";
		}
	};

	public ref class Flank : public Pemain {
	public:
		Flank(String^ namaPemain) : Pemain(namaPemain, "Flank") {}
		String^ FormatTampilan() override {
			return GetNama() + " [Flank | " + GetJumlahTampil() + "x]";
		}
	};

	public ref class Anchor : public Pemain {
	public:
		Anchor(String^ namaPemain) : Pemain(namaPemain, "Anchor") {}
		String^ FormatTampilan() override {
			return GetNama() + " [Anchor | " + GetJumlahTampil() + "x]";
		}
	};

	public ref class Kiper : public Pemain {
	public:
		Kiper(String^ namaPemain) : Pemain(namaPemain, "Kiper") {}
		String^ FormatTampilan() override {
			return GetNama() + " [GK | " + GetJumlahTampil() + "x]";
		}
	};

	public ref class AksiRotasi {
	private:
		Pemain^ pemainKeluar;
		Pemain^ pemainMasuk;
		int indexLapangan;

	public:
		AksiRotasi(Pemain^ keluar, Pemain^ masuk, int idx) {
			pemainKeluar = keluar;
			pemainMasuk = masuk;
			indexLapangan = idx;
		}

		Pemain^ GetPemainKeluar() {
			return pemainKeluar;
		}

		Pemain^ GetPemainMasuk() {
			return pemainMasuk;
		}

		int GetIndexLapangan() {
			return indexLapangan;
		}
	};
}