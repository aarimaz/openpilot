#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void car_update_25(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_24(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_30(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_26(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_27(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_29(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_28(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_update_31(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void car_err_fun(double *nom_x, double *delta_x, double *out_8773930237881545286);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_2002610939976025859);
void car_H_mod_fun(double *state, double *out_6390141713954194874);
void car_f_fun(double *state, double dt, double *out_8784227689920642941);
void car_F_fun(double *state, double dt, double *out_6016241389567171023);
void car_h_25(double *state, double *unused, double *out_5930405684313867880);
void car_H_25(double *state, double *unused, double *out_4135264326781496937);
void car_h_24(double *state, double *unused, double *out_1105362733418829546);
void car_H_24(double *state, double *unused, double *out_577338727979173801);
void car_h_30(double *state, double *unused, double *out_6087592352664997025);
void car_H_30(double *state, double *unused, double *out_8662960656909105135);
void car_h_26(double *state, double *unused, double *out_7357478453383708946);
void car_H_26(double *state, double *unused, double *out_7876767645655553161);
void car_h_27(double *state, double *unused, double *out_8967191735758200565);
void car_H_27(double *state, double *unused, double *out_6439366585725161918);
void car_h_29(double *state, double *unused, double *out_2708717111601000115);
void car_H_29(double *state, double *unused, double *out_8152729312594712951);
void car_h_28(double *state, double *unused, double *out_4137685102065320488);
void car_H_28(double *state, double *unused, double *out_5211615744045308091);
void car_h_31(double *state, double *unused, double *out_6205599746598373769);
void car_H_31(double *state, double *unused, double *out_8502975747888904637);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}