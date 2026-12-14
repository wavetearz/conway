#ifndef CONWAY3_CELL_H
#define CONWAY3_CELL_H
#include <vector>

class Cell {
public:
    Cell(int initX, int initY, int mapSizeX, int mapSizeY);
    int x;
    int y;
    int mapSizeX;
    int mapSizeY;
    bool isAlive;
    bool isIll;
    int illEpochs;
    int epochsAlive;
    void printCell();
    void kill();
    void checkIllness();
    void setIll(bool ill);
    std::vector<std::pair<int, int>> getNeighbourCoordinates();
};

#endif