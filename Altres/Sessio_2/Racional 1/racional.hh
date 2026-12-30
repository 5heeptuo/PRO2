#ifndef RACIONAL_HH
#define RACIONAL_HH

class Racional {
    int num_, den_;

public:
    Racional() : num_(0), den_(1) {}
    Racional(int num, int den);

    void llegeix();
    void escriu() const;

    Racional suma(const Racional& b) const;
    Racional resta(const Racional& b) const;
    Racional multiplica(const Racional& b) const;
    Racional divideix(const Racional& b) const;

    bool igual_que(const Racional& b) const;
};

#endif
