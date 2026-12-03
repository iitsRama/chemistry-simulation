#include <iostream>
#include <fstream>
#include <cmath>
#include <string>
#include <iomanip>

double dN2O5dt(double N2O5, double k_eff);

double dO2dt(double N2O5, double k_eff);

double N2O5Concentration(double t, double N2O5_0, double k_eff);

void step(double& N2O5, double& O2, double k_eff, double dt);

void rk4Step(double& N2O5, double& O2, double k_eff, double dt);