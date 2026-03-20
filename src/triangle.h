#include <math.h>
#include <string>
#include <filesystem>

#ifndef TRIANGLE_H
#define TRIANGLE_H

#define PERIMETRE(b,h) (sqrt(((b) * (b)) + ((h) * (h))) + (b) + (h))
#define AREA(b,h) (((b) * (h))/2.0)

typedef enum {t_short, t_long} t_desc;
namespace fs = std::filesystem;
namespace geometry{
    class Triangle{
    private:
        double base, height, area, perimeter;
    public:
        Triangle(double b, double h) : base(b), height(h){
            this->area = AREA(b,h);
            this->perimeter = PERIMETRE(b,h);
        }
        ~Triangle() {}
        std::string description(t_desc);
        std::string toString();
        void save(std::string path) const;
    };
    
}

#endif
