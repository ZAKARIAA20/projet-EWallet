#include "Wallet.h"
int Wallet::cmpt = 0;
int Wallet::nbWallets = 0;
Wallet::Wallet( string titulaire, double solde, string dev):id(++cmpt),titulaire(titulaire),solde(solde),devise(dev)
{

	this->nbWallets++;
}

bool Wallet::deposer(double montant)
{
	if (montant > 0) {
		this->solde += montant;
		return true;
	}
	else {
		return false;
	}
	
}

bool Wallet::retirer(double montant)
{
	if (this->solde < montant) {
		cout << "LE MMONTANT A RETIRER EST SUPPERIEUR AUX SOLDE" << endl;
		return false;
	}
	else {
		this->solde -= montant;
		return true;
	}
	
}

bool Wallet::operator==(Wallet* dest) const
{
	return (this->titulaire==dest->titulaire);
}

int Wallet::operator=(const Wallet& nb) const
{
	return nb.nbWallets;
}

bool Wallet::operator==(Wallet& des) const
{
	return (this->devise == des.devise);
}

void Wallet::consulter() const
{
	cout << "ID:" << this->id << endl;
	cout << "TITULAIRE :" << this->titulaire << endl;
	cout << "SOLDE :" << this->solde << endl;
	cout << "DEVISE :" << this->devise << endl;
	cout << "NB WALLETS :" << this->nbWallets << endl;

}



Wallet::~Wallet()
{

}
