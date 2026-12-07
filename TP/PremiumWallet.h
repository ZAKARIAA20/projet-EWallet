#pragma once
#include "Wallet.h"
#include "StandardWallet.h"
class PremiumWallet :
   public  virtual StandardWallet
{

protected:
    double cashbackCumule;
public:
    PremiumWallet();
    PremiumWallet(string titulaire, double solde, string dev);
    void afficherType() const;
    bool payer(double montant);
    bool payer(double montant, string benef);
    virtual void utiliserCashback();
    virtual bool retirer(double montant); 
    virtual bool deposer(double montant);
    virtual double calculerfrais(double montant);
    void consulter()const;
    ~PremiumWallet();
};

