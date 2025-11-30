#include <catch2/catch_test_macros.hpp>
#include <catch2/benchmark/catch_benchmark.hpp>
#include <catch2/benchmark/catch_constructor.hpp>
#include <catch2/generators/catch_generators_range.hpp>

#include "../src/hello.hpp"

TEST_CASE("Stack size")
{
    DishStack stack(3);

    Dish dish1("A dish with one fish pattern on it");
    Dish dish2("A dish with two fish patterns on it");
    Dish dish3("A dish with a red fish pattern on it");
    Dish dish4("A dish with a blue fish pattern on it");

    REQUIRE(stack.size() == 0);

    stack.push(dish1);
    stack.push(dish2);
    stack.push(dish3);

    REQUIRE(stack.size() == 3);
}

TEST_CASE("Peek")
{
    DishStack stack(3);

    Dish dish1("A dish with one fish pattern on it");
    Dish dish2("A dish with two fish patterns on it");
    Dish dish3("A dish with a red fish pattern on it");
    Dish dish4("A dish with a blue fish pattern on it");

    stack.push(dish1);
    stack.push(dish2);
    stack.push(dish3);

    Dish peek = stack.peek();

    REQUIRE(peek.get_description() == "A dish with a red fish pattern on it");
}

TEST_CASE("Pop")
{
    DishStack stack(3);

    Dish dish1("A dish with one fish pattern on it");
    Dish dish2("A dish with two fish patterns on it");
    Dish dish3("A dish with a red fish pattern on it");
    Dish dish4("A dish with a blue fish pattern on it");

    stack.push(dish1);
    stack.push(dish2);
    stack.push(dish3);

    Dish pop = stack.pop();

    REQUIRE(pop.get_description() == "A dish with a red fish pattern on it");
    REQUIRE(stack.size() == 2);
}
