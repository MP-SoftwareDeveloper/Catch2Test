
//D:\\GitRepo\vcpkg\installed\x64-windows\include\catch2\catch2
#include <catch2/catch_test_macros.hpp>

#include <map>
#include <string>
#include <vector>

using namespace std;
map<string, int> table;

int cube(int x){return x*x*x;}

string concatinate(string a,string b){return a+b;}

string concatinate(vector <string> vec){
    string str="";
    for(int c=0; c<vec.size(); c++)
    {
        str.append(vec[c]);
    }
    return str;
}

int get_value(string key, int value)
{
    table[key] = value;
    return table[key];
}

TEST_CASE("concatinate function", "[concatinate]")
{
    REQUIRE(concatinate("Hello", "world")== "Helloworld");
}

TEST_CASE("cube function", "[cube]")
{
    REQUIRE(cube(3) == 27);
}

TEST_CASE("concatinate vector","[concatinate vector]")
{
    vector<string> vec = {"goodbye", "world", "welcomen"};
    REQUIRE(concatinate(vec) == "goodbyeworldwelcomen");
}

TEST_CASE("get value function", "[get_value]")
{
    REQUIRE(get_value("key1", 10) == 10);
    REQUIRE(get_value("key2", 20) == 20);
 }

