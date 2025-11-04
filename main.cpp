#include <iostream>
#include <string>

int main() {
    // -----------------------------------------------------------------------
    // 1) Initialisation de la phrase
    // -----------------------------------------------------------------------
    // La phrase est initialisée directement dans le code, comme demandé.
    std::string phrase = "Le ciel est bleu";
    // Le mot à remplacer est fixé à "bleu"
    const std::string motARemplacer = "bleu";

    std::cout << "------------------------------------------" << std::endl;
    std::cout << "Phrase initiale : **" << phrase << "**" << std::endl;
    std::cout << "Mot à remplacer (fixe) : **" << motARemplacer << "**" << std::endl;
    std::cout << "------------------------------------------" << std::endl;

    // -----------------------------------------------------------------------
    // 2) Saisie du nouveau mot par l'utilisateur
    // -----------------------------------------------------------------------
    std::string nouveauMot;
    std::cout << "Veuillez saisir le **nouveau mot** pour remplacer 'bleu' : ";
    // Utilise std::cin >> pour lire le mot de remplacement
    std::cin >> nouveauMot;
    std::cout << "-> Nouveau mot choisi : **" << nouveauMot << "**\n" << std::endl;

    // -----------------------------------------------------------------------
    // 3) Remplacement de la première occurrence
    // -----------------------------------------------------------------------

    // Trouver la position (index) du mot "bleu"
    size_t pos = phrase.find(motARemplacer);

    // Vérifier si le mot a été trouvé
    if (pos != std::string::npos) {
        // Effectuer le remplacement
        phrase.replace(pos, motARemplacer.length(), nouveauMot);

        std::cout << " Remplacement effectué !" << std::endl;
    } else {
        // Cette partie est peu probable car "bleu" est dans la phrase initiale,
        // mais elle assure la robustesse du code.
        std::cout << " Le mot '" << motARemplacer << "' n'a pas été trouvé. "
                  << "Vérifiez la casse (majuscule/minuscule)." << std::endl;
    }

    // -----------------------------------------------------------------------
    // 4) Affichage de la nouvelle phrase
    // -----------------------------------------------------------------------
    std::cout << "\n------------------------------------------" << std::endl;
    std::cout << "Phrase après modification : **" << phrase << "**" << std::endl;
    std::cout << "------------------------------------------" << std::endl;

    return 0;
}
