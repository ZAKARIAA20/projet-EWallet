#pragma once
#include "PremiumWallet.h"
#include "BusnessWallet.h"
class PremiumBusinessWallet :
    public  PremiumWallet,public  BusnessWallet
{
private:
   
public:
    PremiumBusinessWallet(string nomen, string titulaire, double solde, string dev);
    bool deposer(double montant);
    bool retirer(double montant);
    void afficherType() const;
    void consulter()const;
    double calculerfrais(double montant);
    bool payerFacture(double montant, string fournisseur);
    void utiliserCashback();
    bool payer(double montant);
    bool payer(double montant, string benef);
    ~PremiumBusinessWallet();


};

