#pragma once
#include "rednose/helpers/ekf.h"
extern "C" {
void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea);
void pose_err_fun(double *nom_x, double *delta_x, double *out_6071308917799423822);
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4631015900791091455);
void pose_H_mod_fun(double *state, double *out_975147684933934816);
void pose_f_fun(double *state, double dt, double *out_6232888448044810422);
void pose_F_fun(double *state, double dt, double *out_5269878342405676638);
void pose_h_4(double *state, double *unused, double *out_5252740634480818022);
void pose_H_4(double *state, double *unused, double *out_4177370700105145919);
void pose_h_10(double *state, double *unused, double *out_2540555907754834085);
void pose_H_10(double *state, double *unused, double *out_6036582221660440235);
void pose_h_13(double *state, double *unused, double *out_8438407194102923887);
void pose_H_13(double *state, double *unused, double *out_7389644525437478720);
void pose_h_14(double *state, double *unused, double *out_1321799772692526943);
void pose_H_14(double *state, double *unused, double *out_8140611556444630448);
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt);
}