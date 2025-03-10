/* ************************************************************************** */
/*                                                                            */
/*                                                        :::      ::::::::   */
/*   main.cpp                                           :+:      :+:    :+:   */
/*                                                    +:+ +:+         +:+     */
/*   By: ichaabi <ichaabi@student.42.fr>            +#+  +:+       +#+        */
/*                                                +#+#+#+#+#+   +#+           */
/*   Created: 2025/03/10 01:13:47 by ichaabi           #+#    #+#             */
/*   Updated: 2025/03/10 01:14:03 by ichaabi          ###   ########.fr       */
/*                                                                            */
/* ************************************************************************** */

#include "BitcoinExchange.hpp"

int main(int ac, char **av)
{
    if (ac != 2)
    {
        std::cout << "Error: could not open file." << std::endl;
        return (1);
    }

    try
    {
        BitcoinExchange exchange("data.csv");
        exchange.processInputFile(av[1]);
    }
    catch (const std::exception& e)
    {
        std::cout << e.what() << std::endl;
        return (1);
    }

    return 0;
}

// Fichier data.csv : C'est ta base de données de référence qui contient l'historique des taux de change Bitcoin (date,taux).

// Ce fichier est chargé dans une map _data où la clé est la date (string) et la valeur est le taux (float).
// Cette map sert de "dictionnaire" pour rechercher rapidement le taux à une date donnée.


// Fichier input.txt : C'est le fichier avec tes requêtes au format "date | valeur".

// Ton programme lit ce fichier ligne par ligne.
// Pour chaque ligne, il extrait la date et la valeur (quantité de bitcoins).


// Processus :

// Pour chaque ligne valide de input.txt, le programme cherche dans la map _data le taux correspondant à la date.
// Il multiplie ensuite la valeur extraite de input.txt par le taux trouvé dans data.csv.
// Il affiche le résultat au format "date => valeur = résultat".


// Gestion des erreurs :

// Si une date n'existe pas exactement dans data.csv, il utilise la date précédente la plus proche.
// Il vérifie et signale les erreurs comme les valeurs négatives, trop grandes, ou les dates invalides.


// data.csv :

// Ce fichier utilise la virgule , comme délimiteur (format CSV).
// Il est lu ligne par ligne et ses données sont stockées dans la map _data.
// Dans cette map, chaque entrée est une paire (date, taux).


// input.txt :

// Ce fichier utilise la barre verticale | comme délimiteur.
// Il n'est PAS stocké dans une map. Il est simplement lu ligne par ligne.
// Pour chaque ligne valide, on extrait la date et la valeur, puis on consulte la map _data pour trouver le taux correspondant.

// Le programme fonctionne comme suit :

// Il charge data.csv dans la map _data (date -> taux)
// Il traite input.txt ligne par ligne
// Pour chaque ligne d'input.txt, il cherche le taux dans la map _data
// Il calcule le résultat (valeur * taux) et l'affiche

// Le fichier input.txt lui-même n'est jamais stocké comme une map ou une autre structure de données. On le lit séquentiellement, on traite chaque ligne, puis on passe à la suivante.