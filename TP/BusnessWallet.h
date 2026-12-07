#pragma once
#include "StandardWallet.h"
class BusnessWallet :
    public virtual StandardWallet
{
protected:
    string nomEntreprise;
    int nbTransactionsPro;
public:
    BusnessWallet();
    BusnessWallet(string nomen,string titulaire, double solde, string dev);
    virtual bool retirer(double montant);
    virtual bool deposer(double montant);
    virtual double calculerfrais(double montant);
    void consulter()const;
    void afficherType() const;
    bool payer(double montant);
    bool payer(double montant, string benef);
    bool payerFacture(double montant, string fournisseur);
    ~BusnessWallet();

};

