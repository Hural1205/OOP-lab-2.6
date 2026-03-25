#pragma once
#include <string>
#include <iostream>
using namespace std;

class Alcohol
{
private:
    float strength; // ì³öí³ñòü (%)
    static int counter;

public:
    class Liquid
    {
    private:
        string name;
        float density; // ãóñòèíà (êã/ì?)
        static int counter;

    public:
        string getName() const { return name; }
        float getDensity() const { return density; }

        void setName(string name) { this->name = name; }
        void setDensity(float density) { this->density = density; }

        void Init(string name, float density);
        void Display() const;
        void Read();

        Liquid();
        Liquid(const string name);
        Liquid(const float density);
        Liquid(const string name, const float density);
        Liquid(const Liquid& l);
        ~Liquid(void);

        Liquid& operator = (const Liquid& l);
        friend ostream& operator << (ostream& out, const Liquid& l);
        friend istream& operator >> (istream& in, Liquid& l);

        operator string () const;

        static int getCounter();
    };

    float getStrength() const { return strength; }
    Liquid getLiquid() const { return liquid; }

    void setStrength(float strength) { this->strength = strength; }
    void setLiquid(Liquid liquid) { this->liquid = liquid; }

    void Init(float strength, Liquid liquid);
    void Display() const;
    void Read();

    Alcohol(const string name = "", const float density = 0.0f, const float strength = 0.0f);
    Alcohol(const Alcohol& a);
    ~Alcohol(void);

    Alcohol& operator = (const Alcohol& a);
    friend ostream& operator << (ostream& out, const Alcohol& a);
    friend istream& operator >> (istream& in, Alcohol& a);

    operator string () const;

    static int getCounter();

private:
    Liquid liquid;
};
