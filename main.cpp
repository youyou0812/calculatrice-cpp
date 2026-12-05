#include <iostream> // afficher / demander texte
#include <optional>



std::optional<int> demande() { // fonction qui renvoie int ou nullopt
    int a;
    if (std::cin >> a) {
        return a; // renvoie int si a est int
}
    else {
        std::cout << "erreur" << "\n";
        return std::nullopt; // renvoie nullopt (None)
}

}
int main() {
    std::cout << "Entrez un nombre : " << "\n";
    
    std::optional<int> res = demande(); // variable res vide ou int

    if (res) {
        std::cout << *res << "\n"; // renvoie la valeur de res non vide *
    }
    return 0;
}
