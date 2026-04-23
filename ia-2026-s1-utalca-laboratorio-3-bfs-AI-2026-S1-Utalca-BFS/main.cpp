#include "Map.h"
#include "Search.h"
#include "ColorMap.h"
#include <cassert>
#include <iostream>

int main(int argc, char *argv[]){

    //Verify that the amount of arguments is correct
    //6 arguments: program name, map file, x1, y1, x2, y2
    if (argc < 6){
        std::cerr << "Faltan argumentos" << std::endl;
        return 1;
    }

    Map map(argv[1]);
    ColorMap colorMap(map);
    colorMap.print();
    
    int x1 = std::atoi(argv[2]);
    int y1 = std::atoi(argv[3]);
    int x2 = std::atoi(argv[4]);
    int y2 = std::atoi(argv[5]);


 
// --- BFS ---
auto pathBFS = Search::BFS(map, {x1, y1}, {x2, y2});
std::cout << "\n>>> MAPA RESULTADO: BFS <<<\n";
colorMap.print(pathBFS);

// --- GREEDY ---
auto pathGREEDY = Search::Greedy(map, {x1, y1}, {x2, y2});
std::cout << "\n>>> MAPA RESULTADO: GREEDY BFS <<<\n";
colorMap.print(pathGREEDY);

// --- A* ---
auto pathAStar = Search::AStar(map, {x1, y1}, {x2, y2});
std::cout << "\n>>> MAPA RESULTADO: A* <<<\n";
colorMap.print(pathAStar);

// --- WEIGHTED A* ---
auto pathWAStar = Search::WAStar(map, {x1, y1}, {x2, y2});
std::cout << "\n>>> MAPA RESULTADO: WEIGHTED A* <<<\n";
colorMap.print(pathWAStar);
/*
// --- BFS ---
auto pathBFS = Search::BFS(map, {x1, y1}, {x2, y2});
std::cout << "BFS: " << (pathBFS.empty() ? "No encontrado" : "Camino de " + std::to_string(pathBFS.size() - 1) + " pasos.") << std::endl;

// --- GREEDY ---
auto pathGREEDY = Search::Greedy(map, {x1, y1}, {x2, y2});
std::cout << "GREEDY: " << (pathGREEDY.empty() ? "No encontrado" : "Camino de " + std::to_string(pathGREEDY.size() - 1) + " pasos.") << std::endl;

// --- A* ---
auto pathAStar = Search::AStar(map, {x1, y1}, {x2, y2});
std::cout << "A*: " << (pathAStar.empty() ? "No encontrado" : "Camino de " + std::to_string(pathAStar.size() - 1) + " pasos.") << std::endl;

// --- WEIGHTED A* ---
auto pathWAStar = Search::WAStar(map, {x1, y1}, {x2, y2});
std::cout << "W-A*: " << (pathWAStar.empty() ? "No encontrado" : "Camino de " + std::to_string(pathWAStar.size() - 1) + " pasos.") << std::endl;
*/
    if (!pathAStar.empty()) {
    colorMap.print(pathAStar); 
    std::cout << "Dist: " << pathAStar.size() - 1 << std::endl; 
} else {
    std::cout << "No se encontro un camino con A*." << std::endl;
}/*
    if (!path.empty())
    {
        std::cout << "Dist: " << path.size() - 1 << std::endl;
    } else 
    {
        std::cout << "No se encontro un camino." << std::endl;
    }*/
    
    return 0;
}