#include "Liquid.h"
#include <sstream>

////////////////////////////////////////////////////////////
// class Alcohol

int Alcohol::counter = 0;

void Alcohol::Init(float strength, Liquid liquid)
{
    setStrength(strength);
    setLiquid(liquid);
}

void Alcohol::Display() const
{
    cout << endl;
    cout << "liquid = " << endl;
    liquid.Display();
    cout << "strength = " << strength << "%" << endl;
}

void Alcohol::Read()
{
    float strength;
    Liquid l;
    cout << endl;
    cout << "Liquid = ? " << endl;
    l.Read();
    cout << "strength = ? "; cin >> strength;
    Init(strength, l);
}

Alcohol::Alcohol(const string name, const float density, const float strength)
    : liquid(name, density), strength(strength)
{
    Alcohol::counter++;
}

Alcohol::Alcohol(const Alcohol& a)
{
    liquid = a.liquid;
    strength = a.strength;
    Alcohol::counter++;
}

Alcohol::~Alcohol(void)
{
    Alcohol::counter--;
}

Alcohol& Alcohol::operator = (const Alcohol& a)
{
    liquid = a.liquid;
    strength = a.strength;
    return *this;
}

Alcohol::operator string () const
{
    stringstream ss;
    ss << "liquid = " << liquid << endl;
    ss << "strength = " << strength << "%" << endl;
    return ss.str();
}

ostream& operator << (ostream& out, const Alcohol& a)
{
    out << string(a);
    return out;
}

istream& operator >> (istream& in, Alcohol& a)
{
    float strength;
    cout << endl;
    cout << "liquid = ? "; in >> a.liquid;
    cout << "strength = ? "; in >> strength;
    a.setStrength(strength);
    return in;
}

int Alcohol::getCounter()
{
    return Alcohol::counter;
}

////////////////////////////////////////////////////////////
// class Liquid

int Alcohol::Liquid::counter = 0;

void Alcohol::Liquid::Init(string name, float density)
{
    setName(name);
    setDensity(density);
}

void Alcohol::Liquid::Display() const
{
    cout << "name    = " << name << endl;
    cout << "density = " << density << " kg/m3" << endl;
}

void Alcohol::Liquid::Read()
{
    string name;
    float density;
    cout << endl;
    cout << "name    = ? "; cin >> name;
    cout << "density = ? "; cin >> density;
    Init(name, density);
}

Alcohol::Liquid::Liquid()
    : name(""), density(0.0f)
{
    Alcohol::Liquid::counter++;
}

Alcohol::Liquid::Liquid(const string name)
    : name(name), density(0.0f)
{
    Alcohol::Liquid::counter++;
}

Alcohol::Liquid::Liquid(const float density)
    : name(""), density(density)
{
    Alcohol::Liquid::counter++;
}

Alcohol::Liquid::Liquid(const string name, const float density)
    : name(name), density(density)
{
    Alcohol::Liquid::counter++;
}

Alcohol::Liquid::Liquid(const Liquid& l)
    : name(l.name), density(l.density)
{
    Alcohol::Liquid::counter++;
}

Alcohol::Liquid::~Liquid(void)
{
    Alcohol::Liquid::counter--;
}

Alcohol::Liquid& Alcohol::Liquid::operator = (const Alcohol::Liquid& l)
{
    this->name = l.name;
    this->density = l.density;
    return *this;
}

Alcohol::Liquid::operator string () const
{
    stringstream ss;
    ss << "name    = " << name << endl;
    ss << "density = " << density << " kg/m3" << endl;
    return ss.str();
}

ostream& operator << (ostream& out, const Alcohol::Liquid& l)
{
    out << string(l);
    return out;
}

istream& operator >> (istream& in, Alcohol::Liquid& l)
{
    string name;
    float density;
    cout << endl;
    cout << "name    = ? "; in >> name;
    cout << "density = ? "; in >> density;
    l.setName(name);
    l.setDensity(density);
    return in;
}

int Alcohol::Liquid::getCounter()
{
    return Alcohol::Liquid::counter;
}