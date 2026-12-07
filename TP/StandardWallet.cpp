#include "StandardWallet.h"
#include"Wallet.h"



StandardWallet::StandardWallet( string titulaire, double solde, string dev):Wallet(titulaire,solde,dev)
{
}

bool StandardWallet::deposer(double montant)
{
	return this->Wallet::deposer(montant);
}

bool StandardWallet::payer(double montant)
{
	double frais = calculerfrais(montant);
	if (solde<0|| solde < frais ) {
		cout<<"le solde de wallet standard est pas suffaisent"<<endl;
		return false;
	}
	else {
		
		cout << "Payaiment fait avec succe" << endl;
		return retirer(frais);
	}
}

bool StandardWallet::payer(double montant,string benef)
{
	if (payer(montant) == true) {
		cout << "le paiment a  " << benef <<"   fait avec succe" <<endl;
		return true;
	}
	else {
		cout << "Erreur de paiment " << endl;
		return false;
	}
}

bool StandardWallet::transferer(double montant,  Wallet& dest)
{
	if (operator==(dest)==true )
	{
		if (payer(montant)==true) {
			return dest.deposer(montant);
		}
		else {
			cout << "Ereeur de paiment" << endl;
			return false;
		}
		
	}
	else {
		cout << "DEVIS EST PAS LA MEME" << endl;
		return false;
	}
}

void StandardWallet::afficherType() const
{
	cout << "STANDARD WALLET" << endl;
}

double StandardWallet::calculerfrais(double montant)
{
	return montant += montant * 0.2;
}

bool StandardWallet::retirer(double montant)
{
	return this->Wallet::retirer(montant);
}

void StandardWallet::consulter() const
{
	Wallet::consulter();
	
}


StandardWallet::~StandardWallet()
{
}
