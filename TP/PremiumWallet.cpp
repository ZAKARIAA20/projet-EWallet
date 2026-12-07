#include "PremiumWallet.h"
#include "StandardWallet.h"

PremiumWallet::PremiumWallet(string titulaire, double solde, string dev):StandardWallet(titulaire,solde,dev),Wallet(titulaire,solde,dev)
{
	this->cashbackCumule = 0;
}

void PremiumWallet::afficherType() const
{
    cout << "PREMIUM WALLET" << endl;
}

bool PremiumWallet::payer(double montant)
{
	double frais = calculerfrais(montant);
	if (solde < 0 || solde < frais) {
		cout << "le solde de wallet standard est pas suffaisent" << endl;
		return false;
	}
	else {

		
		if (retirer(frais)==true) {
			this->cashbackCumule += montant * 0.1;
			cout << "Payaiment fait avec succe" << endl;
			return true;

		}
	}
}

bool PremiumWallet::payer(double montant, string benef)
{
	if (payer(montant) == true) {
		this->cashbackCumule += montant * 0.1;
		cout << "le paiment a   " << benef << "   fait avec succe" << endl;
		return true;
	}
	else {
		cout << "Erreur de paiment " << endl;
		return false;
	}
}
void PremiumWallet::utiliserCashback()
{
	this->solde += cashbackCumule;
	this->cashbackCumule = 0;
}
bool PremiumWallet::retirer(double montant)
{
    return this->StandardWallet::retirer(montant);
}

bool PremiumWallet::deposer(double montant)
{
    return this->StandardWallet::deposer(montant);
}

double PremiumWallet::calculerfrais(double montant)
{
    return montant += montant * 0.005;
}

void PremiumWallet::consulter() const
{
    StandardWallet::consulter();
	cout << "CASH BACK :" << this->cashbackCumule << endl;
}

PremiumWallet::~PremiumWallet()
{
}
