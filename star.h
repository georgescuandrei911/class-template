#include <iostream>
#include <fstream>
#include <cmath>

#define G 6.67430e-11

using namespace std;

class vector_2d
{

    public:

    double x = 0;
    double y = 0;

    vector_2d() = default;

    vector_2d(double x, double y);

    //getters

    //calcul operators
    vector_2d operator+(const vector_2d& AUX) const;
    vector_2d operator*(const vector_2d& AUX) const;
    vector_2d operator*(const double AUX) const;

    //IO operators
    friend istream& operator>>(istream& input, vector_2d& vector);
    friend ostream& operator<<(ostream& output, const vector_2d& vector);

};

class celestial_object
{

    private:

    //mass, radius, position, velocity, acceleration:

    double mass = 0; //kg
    double radius = 0; //m

    vector_2d position{0, 0}; //m
    vector_2d velocity{0, 0}; //m/s
    vector_2d acceleration{0, 0}; //m/s^2

    public:

    celestial_object() = default;

    celestial_object(double mass, double radius, double px, double py, double vx, double vy);

    //getters
    double get_mass() const;
    double get_radius() const;

    vector_2d get_position() const;
    vector_2d get_velocity() const;
    vector_2d get_acceleration() const;

    //setters
    void set_mass(const double& AUX);
    void set_radius(const double& AUX);

    void set_position(const vector_2d& AUX);
    void set_velocity(const vector_2d& AUX);
    void set_acceleration(const vector_2d& AUX);

    //calcul operators

    celestial_object operator+(const celestial_object& AUX) const;

    //IO operators
    friend istream& operator>>(istream& input, celestial_object& AUX);

};

class force_ij
{

    private:

        vector_2d component{0, 0};

        double modulus = 0;
        double distance = 0;

    public:

    force_ij() = default;

    //getters

    vector_2d get_component();

    double get_modulus();
    double get_distance();

    //setters

    void set_component(const vector_2d& AUX);

    void set_modulus(const double& AUX);
    void set_distance(const double& AUX);

};

void merge_celestial_objects( celestial_object* objects, int* count, int A, int B);

void resolve_collisions(celestial_object* objects, int& count);

void set_force( vector_2d* forces, celestial_object* objects, int& count);

void update_velocity(const vector_2d AUX, celestial_object& object, double time_step);

void update_position(celestial_object& object, double time_step);

double total_energy(const celestial_object* objects, int count);

int write(double time, const celestial_object& A, ostream& output);

class CorpCeresc {
protected:
    double masa;
    double x, y;

public:
    CorpCeresc(double m, double px, double py);

    void muta(double dx, double dy);
    virtual void afisare() const;

    virtual ~CorpCeresc() = default;
};

class Stea : public CorpCeresc {
private:
    double temperatura;

public:
    Stea(double m, double px, double py, double t);

    void afisare() const override;
};


//cmovieh
/*

//cmovieh
virtual ~CMovie();

virtual void print(std::ostream& out) const;

//cmovie.cpp
void CMovie::print(std::ostream& out) const
{
    out << mTitle << " : " << mReview;
}

std::ostream& operator<<(std::ostream& out, const CMovie& aMovie)
{
    aMovie.print(out);
    return out;
}

//cseries.h
void print(std::ostream& out) const override;

//cseries.cpp
void CSeries::print(std::ostream& out) const
{
    CMovie::print(out);

    out << '\n' << "Episodes: " << mEpisodeCount;

    for (int i = 0; i < mEpisodeCount; i++)
    {
        out << '\n' << "  " << i + 1 << ". " << mEpisodes[i];
    }
}

std::ostream& operator<<(std::ostream& out, const CSeries& aSeries)
{
    aSeries.print(out);
    return out;
}

//main

mediaItems


*/

