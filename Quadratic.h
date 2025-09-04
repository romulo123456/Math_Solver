#pragma once  
#include <vector>  

class Quadratic_eq {  
private:  
    float m_A;  
    float m_B;  
    float m_C;  
    float m_X;  

private:  
    struct Data {  
        using Quadratic_Result = std::vector<float>; // Define Quadratic_Result as a type alias  
    };  

public:  
    Quadratic_eq(float a, float b, float c);  
    float Get_X();  

private:  
    Data::Quadratic_Result Quadratic_F(float a, float b, float c, float& x);  
};