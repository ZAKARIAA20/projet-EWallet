// TP.cpp : Ce fichier contient la fonction 'main'. L'exécution du programme commence et se termine à cet endroit.
//

#include <iostream>
#include "BusnessWallet.h"
#include "PremiumBusinessWallet.h"
#include "PremiumWallet.h"
#include "StandardWallet.h"
#include "Wallet.h"

int main()
{
    PremiumWallet* p1 = new PremiumWallet("ZAKARIAA", 200000, "MAD");
    StandardWallet* s1 = new StandardWallet("MOHAMMED", 3000, "EUR");

    BusnessWallet* b1 = new BusnessWallet("MARJANE", "HASSSAN", 20000, "EUR");
    PremiumBusinessWallet* pb1 = new PremiumBusinessWallet("SUM", "ACHRAF", 300000, "MAD");
    cout << "================TEST PREMIUM WALLET =======================" << endl;
    p1->afficherType();
    p1->payer(10000);
    p1->consulter();
    p1->payer(1999, "MOHAMMED");
    p1->consulter();
    p1->retirer(10000);
    p1->consulter();
    p1->deposer(10000);
    p1->consulter();
    p1->utiliserCashback();
    p1->consulter();
    cout << "================TEST STANDARD WALLET =======================" << endl;
    s1->afficherType();
    s1->payer(10000);
    s1->consulter();
    s1->payer(1999, "MOHAMMED");
    s1->consulter();
    s1->retirer(10000);
    s1->consulter();
    s1->deposer(1000); 
    s1->consulter();
    s1->transferer(200, *b1);
    s1->consulter();
    p1->consulter();
    cout << "================TEST BUSNESS WALLET =======================" << endl;
    b1->afficherType();
    b1->payer(10000);
    b1->consulter();
    b1->payer(1999, "MOHAMMED");
    b1->consulter();
    b1->retirer(10000);
    b1->consulter();
    b1->deposer(1000);
    b1->consulter();
    b1->payerFacture(1000, "AHMED");
    b1->consulter();
    cout << "================TEST BUSNESS AND PREMIUM WALLET =======================" << endl; 
    pb1->afficherType();
    pb1->payer(10000);
    pb1->consulter();
    pb1->payer(1999, "MOHAMMED");
    pb1->consulter();
    pb1->retirer(10000);
    pb1->consulter();
    pb1->deposer(1000);
    pb1->consulter();
    pb1->payerFacture(1000, "AHMED");
    pb1->consulter();
    pb1->utiliserCashback();
    pb1->consulter();
    cout << "================ Tableau de pointeur des portefeuille =======================" << endl;
    Wallet* tab[4] = { p1,s1,b1,pb1 };
    for (int i = 0;i < 4;i++) {
        tab[i]->afficherType();
        tab[i]->consulter();
        cout << "=======================================" << endl;
    }
    int nbtwa=b1->Wallet::operator=(*b1);
    cout << "NBR TOTAL WALLETS :" << nbtwa << endl;

    delete p1, s1, b1, pb1;
}

// Exécuter le programme : Ctrl+F5 ou menu Déboguer > Exécuter sans débogage
// Déboguer le programme : F5 ou menu Déboguer > Démarrer le débogage

// Astuces pour bien démarrer : 
//   1. Utilisez la fenêtre Explorateur de solutions pour ajouter des fichiers et les gérer.
//   2. Utilisez la fenêtre Team Explorer pour vous connecter au contrôle de code source.
//   3. Utilisez la fenêtre Sortie pour voir la sortie de la génération et d'autres messages.
//   4. Utilisez la fenêtre Liste d'erreurs pour voir les erreurs.
//   5. Accédez à Projet > Ajouter un nouvel élément pour créer des fichiers de code, ou à Projet > Ajouter un élément existant pour ajouter des fichiers de code existants au projet.
//   6. Pour rouvrir ce projet plus tard, accédez à Fichier > Ouvrir > Projet et sélectionnez le fichier .sln.
