#include "ASAT_KatapodPID.h"

KatapodPID::KatapodPID() : total_error(0) {}

// Τα increasing είναι αυτά που αυξάνονται όταν αυξάνεται η έξοδος του pid, ενώ τα decreasing αυτά που μειώνονται. num_of_in και num_of_de είναι το πόσα είναι.
double KatapodPID::update(double target, double position, double vel, int num_of_in, int num_of_de, double increasing[num_of_in], double decreasing[num_of_de], double max_limit, double min_limit, double dt) {
   
    double err = target - position;

    int flag = 0;
   
    for (int i = 0; i < num_of_in; i++) {
       if ((increasing[i] > max_limit && err > 0) || (increasing[i] < min_limit && err < 0) {
          flag = 1;
       }
    }

   for (int i = 0; i < num_of_de;  i++) {
      if ((decreasing[i] > max_limit && err < 0) || (decreasing[i] < min_limit && err > 0)) {
         flag = 1;
      }
   }

   if (flag = 0) {
      total_error += err*dt;
   }
   
    double control = Kp*err + Ki*total_error + Kd*vel;
    return control;
}
