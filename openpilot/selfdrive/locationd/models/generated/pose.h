#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_8981453184981215993);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_2238202094017915515);
void pose_H_mod_fun(double *state, double *out_1873651737291452548);
void pose_f_fun(double *state, double dt, double *out_8775002803134860646);
void pose_F_fun(double *state, double dt, double *out_393599219235436540);
void pose_h_4(double *state, double *unused, double *out_252537579352592814);
void pose_H_4(double *state, double *unused, double *out_3278866647747628187);
void pose_h_10(double *state, double *unused, double *out_3031779018591872874);
void pose_H_10(double *state, double *unused, double *out_2742108521785210435);
void pose_h_13(double *state, double *unused, double *out_515030812177010226);
void pose_H_13(double *state, double *unused, double *out_6491140473079960988);
void pose_h_14(double *state, double *unused, double *out_4872589783546673350);
void pose_H_14(double *state, double *unused, double *out_196078215452255891);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}