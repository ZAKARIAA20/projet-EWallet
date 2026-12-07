#pragma once
#include <iostream>
using namespace std;

class Wallet
{
private:
	int id;
	static int cmpt;
	static int nbWallets;
	
protected:
	
	double solde;
	const string devise;
	string titulaire;
public:
	Wallet(string titulaire,double solde,string dev);
	virtual bool deposer(double montant);
	 virtual bool retirer(double montant);
	 bool operator==(Wallet* dest)const;
	 int operator=(const Wallet& nb)const;
	 bool operator ==(Wallet& des)const;
	 virtual void afficherType() const = 0;

	virtual void consulter()const;
	virtual double calculerfrais(double montant)=0;
	virtual ~Wallet();




};

