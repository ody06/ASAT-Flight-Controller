#include "ASAT_AutoControl.h"

class KatapodPID: public GenericController {
public:
    KatapodPID();
    double update(double target, double position, double vel, int num_of_in, int num_of_de, double increasing[num_of_in], double decreasing[num_of_de], double max_limit, double min_limit, double dt) override;
private:
    double total_error;

    double Kp = 0.15; // default proportional gain
    double Ki = 0; // default integral gain
    double Kd = 0; // default derivative gain

    void reset() override { total_error = 0; }
};
