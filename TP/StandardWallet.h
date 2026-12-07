#pragma once
#include "Wallet.h"
class StandardWallet :
    public virtual Wallet
{
private:
    string type;
public:
    StandardWallet();
    StandardWallet( string titulaire, double solde, string dev);
   virtual bool deposer(double montant);
     virtual bool payer(double montant);
     virtual bool payer(double montant, string benef);
    bool transferer(double montant,  Wallet& destination);
    void afficherType()const;
    virtual double calculerfrais(double montant);
   virtual bool retirer(double montant);
    void consulter()const;
    ~StandardWallet();

};

