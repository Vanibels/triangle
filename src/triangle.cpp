#include "triangle.h"
#include <iostream>
#include <string>
#include <sstream>
#include <fstream>
#include <filesystem>
#include <random>

namespace fs = std::filesystem;

int main(int argc, char* argv[]){
    std::random_device rd;
    std::mt19937 gen(rd());
    std::uniform_real_distribution<double> dist(10.0, 100.0);
    double b_aleatoire = dist(gen);
    double h_aleatoire = dist(gen);
    geometry::Triangle tri(b_aleatoire,h_aleatoire);
    std::cout << tri.description(t_long) << std::endl;
    tri.save(argv[0]);
    return 0;
}

void geometry::Triangle::save(std::string _path) const {
    fs::path exepath = _path;
    fs::path directory = exepath.parent_path();
    fs::path path = directory / "last_triangle.txt";
    try{

        if (!fs::exists(directory)) {
                fs::create_directories(directory);
        }
        std::ofstream stream(path, std::ios::app);

        if (stream){
            std::ostringstream sstream;
            sstream << "New 'Triangle' : Base-> " << base << " and height-> " << height << " it has " << area << " m² of Area";
            stream << sstream.str() << std::endl; 
            stream.close();
            std::cout << "Succes !";
            return;
        } else {
        }
    }
    catch(const std::exception& e){
        std::cout << "Open file " << path << " exeception please verify if this file exist." << std::endl;
        std::cerr << "Sys error" << e.what() << '\n';
    }
    
}

std::string geometry::Triangle::description(t_desc type){
    std::string desc;
    if(type == t_short){
        desc = "Triangle";
    } else if(type == t_long){
        std::ostringstream oss;
        desc =  " <|- Triangle\n";
        desc += "{\n";
        desc += "\tbase = "; oss.str(""); oss << base; desc += oss.str() + "\n";
        desc += "\thauteur = "; oss.str(""); oss << height; desc += oss.str() + "\n";
        desc += "}\n";
    } else {desc = "";}
    return desc;
}
std::string geometry::Triangle::toString(){
    std::ostringstream oss;
    oss << base << " " << height;
    return oss.str();
}

