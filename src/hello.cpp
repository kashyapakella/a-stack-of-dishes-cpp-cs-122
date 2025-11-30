#include <string>
#include <iostream>

#include "hello.hpp"

DishStack::DishStack(int l)
{

   DishStack::length = l;
   arr = new Dish[length];
   top = -1;
}

DishStack::~DishStack()
{
   delete[] arr;
}

void DishStack::push(Dish d)
{
   if (top == length - 1)
   {
      std::cout << "Stack is full." << std::endl;
      return;
   }

   arr[++top] = d;
}

Dish DishStack::pop()
{

   if (top == -1)
   {
      std::cout << "Stack is empty.";
      return Dish();
   }
   return arr[top--];
}

Dish DishStack::peek()
{

   if (top == -1)
   {
      std::cout << "Stack is empty.";
      return Dish();
   }
   return arr[top];
}

int DishStack::size()
{
   return top + 1;
}
