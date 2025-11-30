#include <string>

#include "dish.hpp"

class DishStack
{

private:
    int length;
    Dish *arr;
    int top;

public:
    DishStack(int l);
    ~DishStack();
    void push(Dish d);
    int size();
    Dish peek();
    Dish pop();
};
