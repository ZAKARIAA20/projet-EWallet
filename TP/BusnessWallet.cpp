#include "BusnessWallet.h"

BusnessWallet::BusnessWallet(string nomen ,string titulaire, double solde, string dev):StandardWallet(titulaire, solde, dev),Wallet(titulaire,solde,dev)
{
    this->nomEntreprise = nomen;
    this->nbTransactionsPro = 0;
}

bool BusnessWallet::retirer(double montant)
{
    return this->StandardWallet::retirer(montant);
}

bool BusnessWallet::deposer(double montant)
{
    return this->StandardWallet::deposer(montant);
}

double BusnessWallet::calculerfrais(double montant)
{
    return montant += montant * 0.1;

}

void BusnessWallet::consulter() const
{
    StandardWallet::consulter();
    cout << "NOM DE L'ENTREPRISE :" << this->nomEntreprise << endl;
    cout << "NB DE TRANSACTION :" << this->nbTransactionsPro << endl;
}

void BusnessWallet::afficherType() const
{
    cout << "BUSINESS WALLET" << endl;
}

bool BusnessWallet::payer(double montant)
{
   return  this->StandardWallet::payer(montant);
}

bool BusnessWallet::payer(double montant, string benef)
{
   return  this->StandardWallet::payer(montant,benef);
}

bool BusnessWallet::payerFacture(double montant, string fournisseur)
{
    double frais = calculerfrais(montant);
    if (montant > 0 && solde>frais) {
        payer(montant, fournisseur);
        nbTransactionsPro++;
        cout << "le paiment vers le fornisseur " << fournisseur << "  fait avec succe" << endl;
        return true;

    }
    else {

        cout << "le paiment vers le fornisseur  " << fournisseur << "  solde insuffisant ou operation refusee(ERREUR)" << endl;
        return false;
    }
}

BusnessWallet::~BusnessWallet()
{
}
