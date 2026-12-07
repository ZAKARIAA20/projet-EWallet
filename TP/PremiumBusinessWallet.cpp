#include "PremiumBusinessWallet.h"

PremiumBusinessWallet::PremiumBusinessWallet(string nomen, string titulaire, double solde, string dev):PremiumWallet(titulaire,solde,dev),BusnessWallet(nomen,titulaire,solde,dev),StandardWallet(titulaire,solde,dev),Wallet(titulaire,solde,dev)
{
}

bool PremiumBusinessWallet::deposer(double montant)
{
	return this->PremiumWallet::deposer(montant);
}

bool PremiumBusinessWallet::retirer(double montant)
{
	return this->PremiumWallet::retirer(montant);
}

void PremiumBusinessWallet::afficherType() const
{
	cout << "BUSINESS AND PREMIUM WALLET" << endl;
}

void PremiumBusinessWallet::consulter() const
{
	this->::PremiumWallet::consulter();
	cout << "NOM DE L'ENTREPRISE :" << this->nomEntreprise << endl;
	cout << "NB DE TRANSACTION :" << this->nbTransactionsPro << endl;
}

double PremiumBusinessWallet::calculerfrais(double montant)
{
	return montant += montant * 0.025;
}

bool PremiumBusinessWallet::payerFacture(double montant, string fournisseur)
{
	if (this->BusnessWallet::payerFacture(montant, fournisseur) == true) {
		this->cashbackCumule += montant * 0.1;
	}
	else {
		return false;
	}
}

void PremiumBusinessWallet::utiliserCashback()
{
	this->PremiumWallet::utiliserCashback();
}

bool PremiumBusinessWallet::payer(double montant)
{
	return this->PremiumWallet::payer(montant);
}

bool PremiumBusinessWallet::payer(double montant, string benef)
{
	return this->PremiumWallet::payer(montant, benef);
}

PremiumBusinessWallet::~PremiumBusinessWallet()
{
}
