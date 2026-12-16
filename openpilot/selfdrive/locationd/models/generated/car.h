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
void car_err_fun(double *nom_x, double *delta_x, double *out_8245103659414622236);
void car_inv_err_fun(double *nom_x, double *true_x, double *out_8987550648390005293);
void car_H_mod_fun(double *state, double *out_51929055976389901);
void car_f_fun(double *state, double dt, double *out_6800125431852136156);
void car_F_fun(double *state, double dt, double *out_8423447448847273973);
void car_h_25(double *state, double *unused, double *out_6803560843538218605);
void car_H_25(double *state, double *unused, double *out_9201626791820924478);
void car_h_24(double *state, double *unused, double *out_2813114355057440726);
void car_H_24(double *state, double *unused, double *out_7028977192815424912);
void car_h_30(double *state, double *unused, double *out_3166111315284196255);
void car_H_30(double *state, double *unused, double *out_6726784323381378511);
void car_h_26(double *state, double *unused, double *out_6571633366095503762);
void car_H_26(double *state, double *unused, double *out_5460123472946868254);
void car_h_27(double *state, double *unused, double *out_3510427293180011859);
void car_H_27(double *state, double *unused, double *out_8901547635181803422);
void car_h_29(double *state, double *unused, double *out_2749519438449666081);
void car_H_29(double *state, double *unused, double *out_6216552979066986327);
void car_h_28(double *state, double *unused, double *out_7662887325825337891);
void car_H_28(double *state, double *unused, double *out_7147792077573034715);
void car_h_31(double *state, double *unused, double *out_5352929450909335438);
void car_H_31(double *state, double *unused, double *out_4833915370713516778);
void car_predict(double *in_x, double *in_P, double *in_Q, double dt);
void car_set_rotational_inertia(double x);
void car_set_center_to_front(double x);
void car_set_center_to_rear(double x);
void car_set_stiffness_front(double x);
void car_set_stiffness_rear(double x);
}