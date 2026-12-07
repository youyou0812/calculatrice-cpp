#include <iostream> // afficher / demander texte
#include <optional>
#include "operations.hpp"


std::optional<int> demande() { // fonction qui renvoie int ou nullopt
    int a;
    if (std::cin >> a) {
        return a; // renvoie int si a est int
}
    else {
        std::cout << "erreur, veuillez entrer un chiffre" << "\n";
        return std::nullopt; // renvoie nullopt (None)
}

}
int main() {
    std::cout << "1 : addition " << "\n" << "2 : soustraction " << "\n" << "3 : multiplication " << "\n" << "4 : division " << "\n";    
    std::optional<int> res = demande(); // variable res vide ou int

    if (res) {

        if (*res > 4 || *res < 1) {
            std::cout << "Le chiffre doit être entre 1 et 4" << "\n";
        }

        else {
            double a,b;
            
            std::cout << "Veuillez entrer un nombre a : " << "\n";
            if (!(std::cin >> a)) {
                std::cout << "Erreur type de a" << "\n"; 
                return 1; // Le code s'arrete avec une erreur code 1
            }

            std::cout << "Veuillez entrer un nombre b : " << "\n";
            if (!(std::cin >> b)) {
                std::cout << "Erreur type de b" << "\n";
                return 1; 
            }

            switch (*res) {
                case 1:
                    std::cout << "Le resultat est " << addition(a,b) << "\n";
                    break;
                    
                case 2:
                    std::cout << "Le resultat est " << soustraction(a,b) << "\n";
                    break;

                case 3:
                    std::cout << "Le resultat est " << multiplication(a,b) << "\n";
                    break;

                case 4:
                    if (b == 0) {
                        std::cout << "impossible de diviser par 0" << "\n";
                        return 1;
                    }
                    else {
                    std::cout << "Le resultat est " << division(a,b) << "\n";
                    break;
                    }
            }
        }
    }
    return 0;
}