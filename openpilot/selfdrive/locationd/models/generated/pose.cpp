#include "pose.h"

namespace {
#define DIM 18
#define EDIM 18
#define MEDIM 18
typedef void (*Hfun)(double *, double *, double *);
const static double MAHA_THRESH_4 = 7.814727903251177;
const static double MAHA_THRESH_10 = 7.814727903251177;
const static double MAHA_THRESH_13 = 7.814727903251177;
const static double MAHA_THRESH_14 = 7.814727903251177;

/******************************************************************************
 *                      Code generated with SymPy 1.14.0                      *
 *                                                                            *
 *              See http://www.sympy.org/ for more information.               *
 *                                                                            *
 *                         This file is part of 'ekf'                         *
 ******************************************************************************/
void err_fun(double *nom_x, double *delta_x, double *out_8981453184981215993) {
   out_8981453184981215993[0] = delta_x[0] + nom_x[0];
   out_8981453184981215993[1] = delta_x[1] + nom_x[1];
   out_8981453184981215993[2] = delta_x[2] + nom_x[2];
   out_8981453184981215993[3] = delta_x[3] + nom_x[3];
   out_8981453184981215993[4] = delta_x[4] + nom_x[4];
   out_8981453184981215993[5] = delta_x[5] + nom_x[5];
   out_8981453184981215993[6] = delta_x[6] + nom_x[6];
   out_8981453184981215993[7] = delta_x[7] + nom_x[7];
   out_8981453184981215993[8] = delta_x[8] + nom_x[8];
   out_8981453184981215993[9] = delta_x[9] + nom_x[9];
   out_8981453184981215993[10] = delta_x[10] + nom_x[10];
   out_8981453184981215993[11] = delta_x[11] + nom_x[11];
   out_8981453184981215993[12] = delta_x[12] + nom_x[12];
   out_8981453184981215993[13] = delta_x[13] + nom_x[13];
   out_8981453184981215993[14] = delta_x[14] + nom_x[14];
   out_8981453184981215993[15] = delta_x[15] + nom_x[15];
   out_8981453184981215993[16] = delta_x[16] + nom_x[16];
   out_8981453184981215993[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_2238202094017915515) {
   out_2238202094017915515[0] = -nom_x[0] + true_x[0];
   out_2238202094017915515[1] = -nom_x[1] + true_x[1];
   out_2238202094017915515[2] = -nom_x[2] + true_x[2];
   out_2238202094017915515[3] = -nom_x[3] + true_x[3];
   out_2238202094017915515[4] = -nom_x[4] + true_x[4];
   out_2238202094017915515[5] = -nom_x[5] + true_x[5];
   out_2238202094017915515[6] = -nom_x[6] + true_x[6];
   out_2238202094017915515[7] = -nom_x[7] + true_x[7];
   out_2238202094017915515[8] = -nom_x[8] + true_x[8];
   out_2238202094017915515[9] = -nom_x[9] + true_x[9];
   out_2238202094017915515[10] = -nom_x[10] + true_x[10];
   out_2238202094017915515[11] = -nom_x[11] + true_x[11];
   out_2238202094017915515[12] = -nom_x[12] + true_x[12];
   out_2238202094017915515[13] = -nom_x[13] + true_x[13];
   out_2238202094017915515[14] = -nom_x[14] + true_x[14];
   out_2238202094017915515[15] = -nom_x[15] + true_x[15];
   out_2238202094017915515[16] = -nom_x[16] + true_x[16];
   out_2238202094017915515[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_1873651737291452548) {
   out_1873651737291452548[0] = 1.0;
   out_1873651737291452548[1] = 0.0;
   out_1873651737291452548[2] = 0.0;
   out_1873651737291452548[3] = 0.0;
   out_1873651737291452548[4] = 0.0;
   out_1873651737291452548[5] = 0.0;
   out_1873651737291452548[6] = 0.0;
   out_1873651737291452548[7] = 0.0;
   out_1873651737291452548[8] = 0.0;
   out_1873651737291452548[9] = 0.0;
   out_1873651737291452548[10] = 0.0;
   out_1873651737291452548[11] = 0.0;
   out_1873651737291452548[12] = 0.0;
   out_1873651737291452548[13] = 0.0;
   out_1873651737291452548[14] = 0.0;
   out_1873651737291452548[15] = 0.0;
   out_1873651737291452548[16] = 0.0;
   out_1873651737291452548[17] = 0.0;
   out_1873651737291452548[18] = 0.0;
   out_1873651737291452548[19] = 1.0;
   out_1873651737291452548[20] = 0.0;
   out_1873651737291452548[21] = 0.0;
   out_1873651737291452548[22] = 0.0;
   out_1873651737291452548[23] = 0.0;
   out_1873651737291452548[24] = 0.0;
   out_1873651737291452548[25] = 0.0;
   out_1873651737291452548[26] = 0.0;
   out_1873651737291452548[27] = 0.0;
   out_1873651737291452548[28] = 0.0;
   out_1873651737291452548[29] = 0.0;
   out_1873651737291452548[30] = 0.0;
   out_1873651737291452548[31] = 0.0;
   out_1873651737291452548[32] = 0.0;
   out_1873651737291452548[33] = 0.0;
   out_1873651737291452548[34] = 0.0;
   out_1873651737291452548[35] = 0.0;
   out_1873651737291452548[36] = 0.0;
   out_1873651737291452548[37] = 0.0;
   out_1873651737291452548[38] = 1.0;
   out_1873651737291452548[39] = 0.0;
   out_1873651737291452548[40] = 0.0;
   out_1873651737291452548[41] = 0.0;
   out_1873651737291452548[42] = 0.0;
   out_1873651737291452548[43] = 0.0;
   out_1873651737291452548[44] = 0.0;
   out_1873651737291452548[45] = 0.0;
   out_1873651737291452548[46] = 0.0;
   out_1873651737291452548[47] = 0.0;
   out_1873651737291452548[48] = 0.0;
   out_1873651737291452548[49] = 0.0;
   out_1873651737291452548[50] = 0.0;
   out_1873651737291452548[51] = 0.0;
   out_1873651737291452548[52] = 0.0;
   out_1873651737291452548[53] = 0.0;
   out_1873651737291452548[54] = 0.0;
   out_1873651737291452548[55] = 0.0;
   out_1873651737291452548[56] = 0.0;
   out_1873651737291452548[57] = 1.0;
   out_1873651737291452548[58] = 0.0;
   out_1873651737291452548[59] = 0.0;
   out_1873651737291452548[60] = 0.0;
   out_1873651737291452548[61] = 0.0;
   out_1873651737291452548[62] = 0.0;
   out_1873651737291452548[63] = 0.0;
   out_1873651737291452548[64] = 0.0;
   out_1873651737291452548[65] = 0.0;
   out_1873651737291452548[66] = 0.0;
   out_1873651737291452548[67] = 0.0;
   out_1873651737291452548[68] = 0.0;
   out_1873651737291452548[69] = 0.0;
   out_1873651737291452548[70] = 0.0;
   out_1873651737291452548[71] = 0.0;
   out_1873651737291452548[72] = 0.0;
   out_1873651737291452548[73] = 0.0;
   out_1873651737291452548[74] = 0.0;
   out_1873651737291452548[75] = 0.0;
   out_1873651737291452548[76] = 1.0;
   out_1873651737291452548[77] = 0.0;
   out_1873651737291452548[78] = 0.0;
   out_1873651737291452548[79] = 0.0;
   out_1873651737291452548[80] = 0.0;
   out_1873651737291452548[81] = 0.0;
   out_1873651737291452548[82] = 0.0;
   out_1873651737291452548[83] = 0.0;
   out_1873651737291452548[84] = 0.0;
   out_1873651737291452548[85] = 0.0;
   out_1873651737291452548[86] = 0.0;
   out_1873651737291452548[87] = 0.0;
   out_1873651737291452548[88] = 0.0;
   out_1873651737291452548[89] = 0.0;
   out_1873651737291452548[90] = 0.0;
   out_1873651737291452548[91] = 0.0;
   out_1873651737291452548[92] = 0.0;
   out_1873651737291452548[93] = 0.0;
   out_1873651737291452548[94] = 0.0;
   out_1873651737291452548[95] = 1.0;
   out_1873651737291452548[96] = 0.0;
   out_1873651737291452548[97] = 0.0;
   out_1873651737291452548[98] = 0.0;
   out_1873651737291452548[99] = 0.0;
   out_1873651737291452548[100] = 0.0;
   out_1873651737291452548[101] = 0.0;
   out_1873651737291452548[102] = 0.0;
   out_1873651737291452548[103] = 0.0;
   out_1873651737291452548[104] = 0.0;
   out_1873651737291452548[105] = 0.0;
   out_1873651737291452548[106] = 0.0;
   out_1873651737291452548[107] = 0.0;
   out_1873651737291452548[108] = 0.0;
   out_1873651737291452548[109] = 0.0;
   out_1873651737291452548[110] = 0.0;
   out_1873651737291452548[111] = 0.0;
   out_1873651737291452548[112] = 0.0;
   out_1873651737291452548[113] = 0.0;
   out_1873651737291452548[114] = 1.0;
   out_1873651737291452548[115] = 0.0;
   out_1873651737291452548[116] = 0.0;
   out_1873651737291452548[117] = 0.0;
   out_1873651737291452548[118] = 0.0;
   out_1873651737291452548[119] = 0.0;
   out_1873651737291452548[120] = 0.0;
   out_1873651737291452548[121] = 0.0;
   out_1873651737291452548[122] = 0.0;
   out_1873651737291452548[123] = 0.0;
   out_1873651737291452548[124] = 0.0;
   out_1873651737291452548[125] = 0.0;
   out_1873651737291452548[126] = 0.0;
   out_1873651737291452548[127] = 0.0;
   out_1873651737291452548[128] = 0.0;
   out_1873651737291452548[129] = 0.0;
   out_1873651737291452548[130] = 0.0;
   out_1873651737291452548[131] = 0.0;
   out_1873651737291452548[132] = 0.0;
   out_1873651737291452548[133] = 1.0;
   out_1873651737291452548[134] = 0.0;
   out_1873651737291452548[135] = 0.0;
   out_1873651737291452548[136] = 0.0;
   out_1873651737291452548[137] = 0.0;
   out_1873651737291452548[138] = 0.0;
   out_1873651737291452548[139] = 0.0;
   out_1873651737291452548[140] = 0.0;
   out_1873651737291452548[141] = 0.0;
   out_1873651737291452548[142] = 0.0;
   out_1873651737291452548[143] = 0.0;
   out_1873651737291452548[144] = 0.0;
   out_1873651737291452548[145] = 0.0;
   out_1873651737291452548[146] = 0.0;
   out_1873651737291452548[147] = 0.0;
   out_1873651737291452548[148] = 0.0;
   out_1873651737291452548[149] = 0.0;
   out_1873651737291452548[150] = 0.0;
   out_1873651737291452548[151] = 0.0;
   out_1873651737291452548[152] = 1.0;
   out_1873651737291452548[153] = 0.0;
   out_1873651737291452548[154] = 0.0;
   out_1873651737291452548[155] = 0.0;
   out_1873651737291452548[156] = 0.0;
   out_1873651737291452548[157] = 0.0;
   out_1873651737291452548[158] = 0.0;
   out_1873651737291452548[159] = 0.0;
   out_1873651737291452548[160] = 0.0;
   out_1873651737291452548[161] = 0.0;
   out_1873651737291452548[162] = 0.0;
   out_1873651737291452548[163] = 0.0;
   out_1873651737291452548[164] = 0.0;
   out_1873651737291452548[165] = 0.0;
   out_1873651737291452548[166] = 0.0;
   out_1873651737291452548[167] = 0.0;
   out_1873651737291452548[168] = 0.0;
   out_1873651737291452548[169] = 0.0;
   out_1873651737291452548[170] = 0.0;
   out_1873651737291452548[171] = 1.0;
   out_1873651737291452548[172] = 0.0;
   out_1873651737291452548[173] = 0.0;
   out_1873651737291452548[174] = 0.0;
   out_1873651737291452548[175] = 0.0;
   out_1873651737291452548[176] = 0.0;
   out_1873651737291452548[177] = 0.0;
   out_1873651737291452548[178] = 0.0;
   out_1873651737291452548[179] = 0.0;
   out_1873651737291452548[180] = 0.0;
   out_1873651737291452548[181] = 0.0;
   out_1873651737291452548[182] = 0.0;
   out_1873651737291452548[183] = 0.0;
   out_1873651737291452548[184] = 0.0;
   out_1873651737291452548[185] = 0.0;
   out_1873651737291452548[186] = 0.0;
   out_1873651737291452548[187] = 0.0;
   out_1873651737291452548[188] = 0.0;
   out_1873651737291452548[189] = 0.0;
   out_1873651737291452548[190] = 1.0;
   out_1873651737291452548[191] = 0.0;
   out_1873651737291452548[192] = 0.0;
   out_1873651737291452548[193] = 0.0;
   out_1873651737291452548[194] = 0.0;
   out_1873651737291452548[195] = 0.0;
   out_1873651737291452548[196] = 0.0;
   out_1873651737291452548[197] = 0.0;
   out_1873651737291452548[198] = 0.0;
   out_1873651737291452548[199] = 0.0;
   out_1873651737291452548[200] = 0.0;
   out_1873651737291452548[201] = 0.0;
   out_1873651737291452548[202] = 0.0;
   out_1873651737291452548[203] = 0.0;
   out_1873651737291452548[204] = 0.0;
   out_1873651737291452548[205] = 0.0;
   out_1873651737291452548[206] = 0.0;
   out_1873651737291452548[207] = 0.0;
   out_1873651737291452548[208] = 0.0;
   out_1873651737291452548[209] = 1.0;
   out_1873651737291452548[210] = 0.0;
   out_1873651737291452548[211] = 0.0;
   out_1873651737291452548[212] = 0.0;
   out_1873651737291452548[213] = 0.0;
   out_1873651737291452548[214] = 0.0;
   out_1873651737291452548[215] = 0.0;
   out_1873651737291452548[216] = 0.0;
   out_1873651737291452548[217] = 0.0;
   out_1873651737291452548[218] = 0.0;
   out_1873651737291452548[219] = 0.0;
   out_1873651737291452548[220] = 0.0;
   out_1873651737291452548[221] = 0.0;
   out_1873651737291452548[222] = 0.0;
   out_1873651737291452548[223] = 0.0;
   out_1873651737291452548[224] = 0.0;
   out_1873651737291452548[225] = 0.0;
   out_1873651737291452548[226] = 0.0;
   out_1873651737291452548[227] = 0.0;
   out_1873651737291452548[228] = 1.0;
   out_1873651737291452548[229] = 0.0;
   out_1873651737291452548[230] = 0.0;
   out_1873651737291452548[231] = 0.0;
   out_1873651737291452548[232] = 0.0;
   out_1873651737291452548[233] = 0.0;
   out_1873651737291452548[234] = 0.0;
   out_1873651737291452548[235] = 0.0;
   out_1873651737291452548[236] = 0.0;
   out_1873651737291452548[237] = 0.0;
   out_1873651737291452548[238] = 0.0;
   out_1873651737291452548[239] = 0.0;
   out_1873651737291452548[240] = 0.0;
   out_1873651737291452548[241] = 0.0;
   out_1873651737291452548[242] = 0.0;
   out_1873651737291452548[243] = 0.0;
   out_1873651737291452548[244] = 0.0;
   out_1873651737291452548[245] = 0.0;
   out_1873651737291452548[246] = 0.0;
   out_1873651737291452548[247] = 1.0;
   out_1873651737291452548[248] = 0.0;
   out_1873651737291452548[249] = 0.0;
   out_1873651737291452548[250] = 0.0;
   out_1873651737291452548[251] = 0.0;
   out_1873651737291452548[252] = 0.0;
   out_1873651737291452548[253] = 0.0;
   out_1873651737291452548[254] = 0.0;
   out_1873651737291452548[255] = 0.0;
   out_1873651737291452548[256] = 0.0;
   out_1873651737291452548[257] = 0.0;
   out_1873651737291452548[258] = 0.0;
   out_1873651737291452548[259] = 0.0;
   out_1873651737291452548[260] = 0.0;
   out_1873651737291452548[261] = 0.0;
   out_1873651737291452548[262] = 0.0;
   out_1873651737291452548[263] = 0.0;
   out_1873651737291452548[264] = 0.0;
   out_1873651737291452548[265] = 0.0;
   out_1873651737291452548[266] = 1.0;
   out_1873651737291452548[267] = 0.0;
   out_1873651737291452548[268] = 0.0;
   out_1873651737291452548[269] = 0.0;
   out_1873651737291452548[270] = 0.0;
   out_1873651737291452548[271] = 0.0;
   out_1873651737291452548[272] = 0.0;
   out_1873651737291452548[273] = 0.0;
   out_1873651737291452548[274] = 0.0;
   out_1873651737291452548[275] = 0.0;
   out_1873651737291452548[276] = 0.0;
   out_1873651737291452548[277] = 0.0;
   out_1873651737291452548[278] = 0.0;
   out_1873651737291452548[279] = 0.0;
   out_1873651737291452548[280] = 0.0;
   out_1873651737291452548[281] = 0.0;
   out_1873651737291452548[282] = 0.0;
   out_1873651737291452548[283] = 0.0;
   out_1873651737291452548[284] = 0.0;
   out_1873651737291452548[285] = 1.0;
   out_1873651737291452548[286] = 0.0;
   out_1873651737291452548[287] = 0.0;
   out_1873651737291452548[288] = 0.0;
   out_1873651737291452548[289] = 0.0;
   out_1873651737291452548[290] = 0.0;
   out_1873651737291452548[291] = 0.0;
   out_1873651737291452548[292] = 0.0;
   out_1873651737291452548[293] = 0.0;
   out_1873651737291452548[294] = 0.0;
   out_1873651737291452548[295] = 0.0;
   out_1873651737291452548[296] = 0.0;
   out_1873651737291452548[297] = 0.0;
   out_1873651737291452548[298] = 0.0;
   out_1873651737291452548[299] = 0.0;
   out_1873651737291452548[300] = 0.0;
   out_1873651737291452548[301] = 0.0;
   out_1873651737291452548[302] = 0.0;
   out_1873651737291452548[303] = 0.0;
   out_1873651737291452548[304] = 1.0;
   out_1873651737291452548[305] = 0.0;
   out_1873651737291452548[306] = 0.0;
   out_1873651737291452548[307] = 0.0;
   out_1873651737291452548[308] = 0.0;
   out_1873651737291452548[309] = 0.0;
   out_1873651737291452548[310] = 0.0;
   out_1873651737291452548[311] = 0.0;
   out_1873651737291452548[312] = 0.0;
   out_1873651737291452548[313] = 0.0;
   out_1873651737291452548[314] = 0.0;
   out_1873651737291452548[315] = 0.0;
   out_1873651737291452548[316] = 0.0;
   out_1873651737291452548[317] = 0.0;
   out_1873651737291452548[318] = 0.0;
   out_1873651737291452548[319] = 0.0;
   out_1873651737291452548[320] = 0.0;
   out_1873651737291452548[321] = 0.0;
   out_1873651737291452548[322] = 0.0;
   out_1873651737291452548[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_8775002803134860646) {
   out_8775002803134860646[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_8775002803134860646[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_8775002803134860646[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_8775002803134860646[3] = dt*state[12] + state[3];
   out_8775002803134860646[4] = dt*state[13] + state[4];
   out_8775002803134860646[5] = dt*state[14] + state[5];
   out_8775002803134860646[6] = state[6];
   out_8775002803134860646[7] = state[7];
   out_8775002803134860646[8] = state[8];
   out_8775002803134860646[9] = state[9];
   out_8775002803134860646[10] = state[10];
   out_8775002803134860646[11] = state[11];
   out_8775002803134860646[12] = state[12];
   out_8775002803134860646[13] = state[13];
   out_8775002803134860646[14] = state[14];
   out_8775002803134860646[15] = state[15];
   out_8775002803134860646[16] = state[16];
   out_8775002803134860646[17] = state[17];
}
void F_fun(double *state, double dt, double *out_393599219235436540) {
   out_393599219235436540[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_393599219235436540[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_393599219235436540[2] = 0;
   out_393599219235436540[3] = 0;
   out_393599219235436540[4] = 0;
   out_393599219235436540[5] = 0;
   out_393599219235436540[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_393599219235436540[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_393599219235436540[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_393599219235436540[9] = 0;
   out_393599219235436540[10] = 0;
   out_393599219235436540[11] = 0;
   out_393599219235436540[12] = 0;
   out_393599219235436540[13] = 0;
   out_393599219235436540[14] = 0;
   out_393599219235436540[15] = 0;
   out_393599219235436540[16] = 0;
   out_393599219235436540[17] = 0;
   out_393599219235436540[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_393599219235436540[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_393599219235436540[20] = 0;
   out_393599219235436540[21] = 0;
   out_393599219235436540[22] = 0;
   out_393599219235436540[23] = 0;
   out_393599219235436540[24] = 0;
   out_393599219235436540[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_393599219235436540[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_393599219235436540[27] = 0;
   out_393599219235436540[28] = 0;
   out_393599219235436540[29] = 0;
   out_393599219235436540[30] = 0;
   out_393599219235436540[31] = 0;
   out_393599219235436540[32] = 0;
   out_393599219235436540[33] = 0;
   out_393599219235436540[34] = 0;
   out_393599219235436540[35] = 0;
   out_393599219235436540[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_393599219235436540[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_393599219235436540[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_393599219235436540[39] = 0;
   out_393599219235436540[40] = 0;
   out_393599219235436540[41] = 0;
   out_393599219235436540[42] = 0;
   out_393599219235436540[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_393599219235436540[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_393599219235436540[45] = 0;
   out_393599219235436540[46] = 0;
   out_393599219235436540[47] = 0;
   out_393599219235436540[48] = 0;
   out_393599219235436540[49] = 0;
   out_393599219235436540[50] = 0;
   out_393599219235436540[51] = 0;
   out_393599219235436540[52] = 0;
   out_393599219235436540[53] = 0;
   out_393599219235436540[54] = 0;
   out_393599219235436540[55] = 0;
   out_393599219235436540[56] = 0;
   out_393599219235436540[57] = 1;
   out_393599219235436540[58] = 0;
   out_393599219235436540[59] = 0;
   out_393599219235436540[60] = 0;
   out_393599219235436540[61] = 0;
   out_393599219235436540[62] = 0;
   out_393599219235436540[63] = 0;
   out_393599219235436540[64] = 0;
   out_393599219235436540[65] = 0;
   out_393599219235436540[66] = dt;
   out_393599219235436540[67] = 0;
   out_393599219235436540[68] = 0;
   out_393599219235436540[69] = 0;
   out_393599219235436540[70] = 0;
   out_393599219235436540[71] = 0;
   out_393599219235436540[72] = 0;
   out_393599219235436540[73] = 0;
   out_393599219235436540[74] = 0;
   out_393599219235436540[75] = 0;
   out_393599219235436540[76] = 1;
   out_393599219235436540[77] = 0;
   out_393599219235436540[78] = 0;
   out_393599219235436540[79] = 0;
   out_393599219235436540[80] = 0;
   out_393599219235436540[81] = 0;
   out_393599219235436540[82] = 0;
   out_393599219235436540[83] = 0;
   out_393599219235436540[84] = 0;
   out_393599219235436540[85] = dt;
   out_393599219235436540[86] = 0;
   out_393599219235436540[87] = 0;
   out_393599219235436540[88] = 0;
   out_393599219235436540[89] = 0;
   out_393599219235436540[90] = 0;
   out_393599219235436540[91] = 0;
   out_393599219235436540[92] = 0;
   out_393599219235436540[93] = 0;
   out_393599219235436540[94] = 0;
   out_393599219235436540[95] = 1;
   out_393599219235436540[96] = 0;
   out_393599219235436540[97] = 0;
   out_393599219235436540[98] = 0;
   out_393599219235436540[99] = 0;
   out_393599219235436540[100] = 0;
   out_393599219235436540[101] = 0;
   out_393599219235436540[102] = 0;
   out_393599219235436540[103] = 0;
   out_393599219235436540[104] = dt;
   out_393599219235436540[105] = 0;
   out_393599219235436540[106] = 0;
   out_393599219235436540[107] = 0;
   out_393599219235436540[108] = 0;
   out_393599219235436540[109] = 0;
   out_393599219235436540[110] = 0;
   out_393599219235436540[111] = 0;
   out_393599219235436540[112] = 0;
   out_393599219235436540[113] = 0;
   out_393599219235436540[114] = 1;
   out_393599219235436540[115] = 0;
   out_393599219235436540[116] = 0;
   out_393599219235436540[117] = 0;
   out_393599219235436540[118] = 0;
   out_393599219235436540[119] = 0;
   out_393599219235436540[120] = 0;
   out_393599219235436540[121] = 0;
   out_393599219235436540[122] = 0;
   out_393599219235436540[123] = 0;
   out_393599219235436540[124] = 0;
   out_393599219235436540[125] = 0;
   out_393599219235436540[126] = 0;
   out_393599219235436540[127] = 0;
   out_393599219235436540[128] = 0;
   out_393599219235436540[129] = 0;
   out_393599219235436540[130] = 0;
   out_393599219235436540[131] = 0;
   out_393599219235436540[132] = 0;
   out_393599219235436540[133] = 1;
   out_393599219235436540[134] = 0;
   out_393599219235436540[135] = 0;
   out_393599219235436540[136] = 0;
   out_393599219235436540[137] = 0;
   out_393599219235436540[138] = 0;
   out_393599219235436540[139] = 0;
   out_393599219235436540[140] = 0;
   out_393599219235436540[141] = 0;
   out_393599219235436540[142] = 0;
   out_393599219235436540[143] = 0;
   out_393599219235436540[144] = 0;
   out_393599219235436540[145] = 0;
   out_393599219235436540[146] = 0;
   out_393599219235436540[147] = 0;
   out_393599219235436540[148] = 0;
   out_393599219235436540[149] = 0;
   out_393599219235436540[150] = 0;
   out_393599219235436540[151] = 0;
   out_393599219235436540[152] = 1;
   out_393599219235436540[153] = 0;
   out_393599219235436540[154] = 0;
   out_393599219235436540[155] = 0;
   out_393599219235436540[156] = 0;
   out_393599219235436540[157] = 0;
   out_393599219235436540[158] = 0;
   out_393599219235436540[159] = 0;
   out_393599219235436540[160] = 0;
   out_393599219235436540[161] = 0;
   out_393599219235436540[162] = 0;
   out_393599219235436540[163] = 0;
   out_393599219235436540[164] = 0;
   out_393599219235436540[165] = 0;
   out_393599219235436540[166] = 0;
   out_393599219235436540[167] = 0;
   out_393599219235436540[168] = 0;
   out_393599219235436540[169] = 0;
   out_393599219235436540[170] = 0;
   out_393599219235436540[171] = 1;
   out_393599219235436540[172] = 0;
   out_393599219235436540[173] = 0;
   out_393599219235436540[174] = 0;
   out_393599219235436540[175] = 0;
   out_393599219235436540[176] = 0;
   out_393599219235436540[177] = 0;
   out_393599219235436540[178] = 0;
   out_393599219235436540[179] = 0;
   out_393599219235436540[180] = 0;
   out_393599219235436540[181] = 0;
   out_393599219235436540[182] = 0;
   out_393599219235436540[183] = 0;
   out_393599219235436540[184] = 0;
   out_393599219235436540[185] = 0;
   out_393599219235436540[186] = 0;
   out_393599219235436540[187] = 0;
   out_393599219235436540[188] = 0;
   out_393599219235436540[189] = 0;
   out_393599219235436540[190] = 1;
   out_393599219235436540[191] = 0;
   out_393599219235436540[192] = 0;
   out_393599219235436540[193] = 0;
   out_393599219235436540[194] = 0;
   out_393599219235436540[195] = 0;
   out_393599219235436540[196] = 0;
   out_393599219235436540[197] = 0;
   out_393599219235436540[198] = 0;
   out_393599219235436540[199] = 0;
   out_393599219235436540[200] = 0;
   out_393599219235436540[201] = 0;
   out_393599219235436540[202] = 0;
   out_393599219235436540[203] = 0;
   out_393599219235436540[204] = 0;
   out_393599219235436540[205] = 0;
   out_393599219235436540[206] = 0;
   out_393599219235436540[207] = 0;
   out_393599219235436540[208] = 0;
   out_393599219235436540[209] = 1;
   out_393599219235436540[210] = 0;
   out_393599219235436540[211] = 0;
   out_393599219235436540[212] = 0;
   out_393599219235436540[213] = 0;
   out_393599219235436540[214] = 0;
   out_393599219235436540[215] = 0;
   out_393599219235436540[216] = 0;
   out_393599219235436540[217] = 0;
   out_393599219235436540[218] = 0;
   out_393599219235436540[219] = 0;
   out_393599219235436540[220] = 0;
   out_393599219235436540[221] = 0;
   out_393599219235436540[222] = 0;
   out_393599219235436540[223] = 0;
   out_393599219235436540[224] = 0;
   out_393599219235436540[225] = 0;
   out_393599219235436540[226] = 0;
   out_393599219235436540[227] = 0;
   out_393599219235436540[228] = 1;
   out_393599219235436540[229] = 0;
   out_393599219235436540[230] = 0;
   out_393599219235436540[231] = 0;
   out_393599219235436540[232] = 0;
   out_393599219235436540[233] = 0;
   out_393599219235436540[234] = 0;
   out_393599219235436540[235] = 0;
   out_393599219235436540[236] = 0;
   out_393599219235436540[237] = 0;
   out_393599219235436540[238] = 0;
   out_393599219235436540[239] = 0;
   out_393599219235436540[240] = 0;
   out_393599219235436540[241] = 0;
   out_393599219235436540[242] = 0;
   out_393599219235436540[243] = 0;
   out_393599219235436540[244] = 0;
   out_393599219235436540[245] = 0;
   out_393599219235436540[246] = 0;
   out_393599219235436540[247] = 1;
   out_393599219235436540[248] = 0;
   out_393599219235436540[249] = 0;
   out_393599219235436540[250] = 0;
   out_393599219235436540[251] = 0;
   out_393599219235436540[252] = 0;
   out_393599219235436540[253] = 0;
   out_393599219235436540[254] = 0;
   out_393599219235436540[255] = 0;
   out_393599219235436540[256] = 0;
   out_393599219235436540[257] = 0;
   out_393599219235436540[258] = 0;
   out_393599219235436540[259] = 0;
   out_393599219235436540[260] = 0;
   out_393599219235436540[261] = 0;
   out_393599219235436540[262] = 0;
   out_393599219235436540[263] = 0;
   out_393599219235436540[264] = 0;
   out_393599219235436540[265] = 0;
   out_393599219235436540[266] = 1;
   out_393599219235436540[267] = 0;
   out_393599219235436540[268] = 0;
   out_393599219235436540[269] = 0;
   out_393599219235436540[270] = 0;
   out_393599219235436540[271] = 0;
   out_393599219235436540[272] = 0;
   out_393599219235436540[273] = 0;
   out_393599219235436540[274] = 0;
   out_393599219235436540[275] = 0;
   out_393599219235436540[276] = 0;
   out_393599219235436540[277] = 0;
   out_393599219235436540[278] = 0;
   out_393599219235436540[279] = 0;
   out_393599219235436540[280] = 0;
   out_393599219235436540[281] = 0;
   out_393599219235436540[282] = 0;
   out_393599219235436540[283] = 0;
   out_393599219235436540[284] = 0;
   out_393599219235436540[285] = 1;
   out_393599219235436540[286] = 0;
   out_393599219235436540[287] = 0;
   out_393599219235436540[288] = 0;
   out_393599219235436540[289] = 0;
   out_393599219235436540[290] = 0;
   out_393599219235436540[291] = 0;
   out_393599219235436540[292] = 0;
   out_393599219235436540[293] = 0;
   out_393599219235436540[294] = 0;
   out_393599219235436540[295] = 0;
   out_393599219235436540[296] = 0;
   out_393599219235436540[297] = 0;
   out_393599219235436540[298] = 0;
   out_393599219235436540[299] = 0;
   out_393599219235436540[300] = 0;
   out_393599219235436540[301] = 0;
   out_393599219235436540[302] = 0;
   out_393599219235436540[303] = 0;
   out_393599219235436540[304] = 1;
   out_393599219235436540[305] = 0;
   out_393599219235436540[306] = 0;
   out_393599219235436540[307] = 0;
   out_393599219235436540[308] = 0;
   out_393599219235436540[309] = 0;
   out_393599219235436540[310] = 0;
   out_393599219235436540[311] = 0;
   out_393599219235436540[312] = 0;
   out_393599219235436540[313] = 0;
   out_393599219235436540[314] = 0;
   out_393599219235436540[315] = 0;
   out_393599219235436540[316] = 0;
   out_393599219235436540[317] = 0;
   out_393599219235436540[318] = 0;
   out_393599219235436540[319] = 0;
   out_393599219235436540[320] = 0;
   out_393599219235436540[321] = 0;
   out_393599219235436540[322] = 0;
   out_393599219235436540[323] = 1;
}
void h_4(double *state, double *unused, double *out_252537579352592814) {
   out_252537579352592814[0] = state[6] + state[9];
   out_252537579352592814[1] = state[7] + state[10];
   out_252537579352592814[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_3278866647747628187) {
   out_3278866647747628187[0] = 0;
   out_3278866647747628187[1] = 0;
   out_3278866647747628187[2] = 0;
   out_3278866647747628187[3] = 0;
   out_3278866647747628187[4] = 0;
   out_3278866647747628187[5] = 0;
   out_3278866647747628187[6] = 1;
   out_3278866647747628187[7] = 0;
   out_3278866647747628187[8] = 0;
   out_3278866647747628187[9] = 1;
   out_3278866647747628187[10] = 0;
   out_3278866647747628187[11] = 0;
   out_3278866647747628187[12] = 0;
   out_3278866647747628187[13] = 0;
   out_3278866647747628187[14] = 0;
   out_3278866647747628187[15] = 0;
   out_3278866647747628187[16] = 0;
   out_3278866647747628187[17] = 0;
   out_3278866647747628187[18] = 0;
   out_3278866647747628187[19] = 0;
   out_3278866647747628187[20] = 0;
   out_3278866647747628187[21] = 0;
   out_3278866647747628187[22] = 0;
   out_3278866647747628187[23] = 0;
   out_3278866647747628187[24] = 0;
   out_3278866647747628187[25] = 1;
   out_3278866647747628187[26] = 0;
   out_3278866647747628187[27] = 0;
   out_3278866647747628187[28] = 1;
   out_3278866647747628187[29] = 0;
   out_3278866647747628187[30] = 0;
   out_3278866647747628187[31] = 0;
   out_3278866647747628187[32] = 0;
   out_3278866647747628187[33] = 0;
   out_3278866647747628187[34] = 0;
   out_3278866647747628187[35] = 0;
   out_3278866647747628187[36] = 0;
   out_3278866647747628187[37] = 0;
   out_3278866647747628187[38] = 0;
   out_3278866647747628187[39] = 0;
   out_3278866647747628187[40] = 0;
   out_3278866647747628187[41] = 0;
   out_3278866647747628187[42] = 0;
   out_3278866647747628187[43] = 0;
   out_3278866647747628187[44] = 1;
   out_3278866647747628187[45] = 0;
   out_3278866647747628187[46] = 0;
   out_3278866647747628187[47] = 1;
   out_3278866647747628187[48] = 0;
   out_3278866647747628187[49] = 0;
   out_3278866647747628187[50] = 0;
   out_3278866647747628187[51] = 0;
   out_3278866647747628187[52] = 0;
   out_3278866647747628187[53] = 0;
}
void h_10(double *state, double *unused, double *out_3031779018591872874) {
   out_3031779018591872874[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_3031779018591872874[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_3031779018591872874[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_2742108521785210435) {
   out_2742108521785210435[0] = 0;
   out_2742108521785210435[1] = 9.8100000000000005*cos(state[1]);
   out_2742108521785210435[2] = 0;
   out_2742108521785210435[3] = 0;
   out_2742108521785210435[4] = -state[8];
   out_2742108521785210435[5] = state[7];
   out_2742108521785210435[6] = 0;
   out_2742108521785210435[7] = state[5];
   out_2742108521785210435[8] = -state[4];
   out_2742108521785210435[9] = 0;
   out_2742108521785210435[10] = 0;
   out_2742108521785210435[11] = 0;
   out_2742108521785210435[12] = 1;
   out_2742108521785210435[13] = 0;
   out_2742108521785210435[14] = 0;
   out_2742108521785210435[15] = 1;
   out_2742108521785210435[16] = 0;
   out_2742108521785210435[17] = 0;
   out_2742108521785210435[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_2742108521785210435[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_2742108521785210435[20] = 0;
   out_2742108521785210435[21] = state[8];
   out_2742108521785210435[22] = 0;
   out_2742108521785210435[23] = -state[6];
   out_2742108521785210435[24] = -state[5];
   out_2742108521785210435[25] = 0;
   out_2742108521785210435[26] = state[3];
   out_2742108521785210435[27] = 0;
   out_2742108521785210435[28] = 0;
   out_2742108521785210435[29] = 0;
   out_2742108521785210435[30] = 0;
   out_2742108521785210435[31] = 1;
   out_2742108521785210435[32] = 0;
   out_2742108521785210435[33] = 0;
   out_2742108521785210435[34] = 1;
   out_2742108521785210435[35] = 0;
   out_2742108521785210435[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_2742108521785210435[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_2742108521785210435[38] = 0;
   out_2742108521785210435[39] = -state[7];
   out_2742108521785210435[40] = state[6];
   out_2742108521785210435[41] = 0;
   out_2742108521785210435[42] = state[4];
   out_2742108521785210435[43] = -state[3];
   out_2742108521785210435[44] = 0;
   out_2742108521785210435[45] = 0;
   out_2742108521785210435[46] = 0;
   out_2742108521785210435[47] = 0;
   out_2742108521785210435[48] = 0;
   out_2742108521785210435[49] = 0;
   out_2742108521785210435[50] = 1;
   out_2742108521785210435[51] = 0;
   out_2742108521785210435[52] = 0;
   out_2742108521785210435[53] = 1;
}
void h_13(double *state, double *unused, double *out_515030812177010226) {
   out_515030812177010226[0] = state[3];
   out_515030812177010226[1] = state[4];
   out_515030812177010226[2] = state[5];
}
void H_13(double *state, double *unused, double *out_6491140473079960988) {
   out_6491140473079960988[0] = 0;
   out_6491140473079960988[1] = 0;
   out_6491140473079960988[2] = 0;
   out_6491140473079960988[3] = 1;
   out_6491140473079960988[4] = 0;
   out_6491140473079960988[5] = 0;
   out_6491140473079960988[6] = 0;
   out_6491140473079960988[7] = 0;
   out_6491140473079960988[8] = 0;
   out_6491140473079960988[9] = 0;
   out_6491140473079960988[10] = 0;
   out_6491140473079960988[11] = 0;
   out_6491140473079960988[12] = 0;
   out_6491140473079960988[13] = 0;
   out_6491140473079960988[14] = 0;
   out_6491140473079960988[15] = 0;
   out_6491140473079960988[16] = 0;
   out_6491140473079960988[17] = 0;
   out_6491140473079960988[18] = 0;
   out_6491140473079960988[19] = 0;
   out_6491140473079960988[20] = 0;
   out_6491140473079960988[21] = 0;
   out_6491140473079960988[22] = 1;
   out_6491140473079960988[23] = 0;
   out_6491140473079960988[24] = 0;
   out_6491140473079960988[25] = 0;
   out_6491140473079960988[26] = 0;
   out_6491140473079960988[27] = 0;
   out_6491140473079960988[28] = 0;
   out_6491140473079960988[29] = 0;
   out_6491140473079960988[30] = 0;
   out_6491140473079960988[31] = 0;
   out_6491140473079960988[32] = 0;
   out_6491140473079960988[33] = 0;
   out_6491140473079960988[34] = 0;
   out_6491140473079960988[35] = 0;
   out_6491140473079960988[36] = 0;
   out_6491140473079960988[37] = 0;
   out_6491140473079960988[38] = 0;
   out_6491140473079960988[39] = 0;
   out_6491140473079960988[40] = 0;
   out_6491140473079960988[41] = 1;
   out_6491140473079960988[42] = 0;
   out_6491140473079960988[43] = 0;
   out_6491140473079960988[44] = 0;
   out_6491140473079960988[45] = 0;
   out_6491140473079960988[46] = 0;
   out_6491140473079960988[47] = 0;
   out_6491140473079960988[48] = 0;
   out_6491140473079960988[49] = 0;
   out_6491140473079960988[50] = 0;
   out_6491140473079960988[51] = 0;
   out_6491140473079960988[52] = 0;
   out_6491140473079960988[53] = 0;
}
void h_14(double *state, double *unused, double *out_4872589783546673350) {
   out_4872589783546673350[0] = state[6];
   out_4872589783546673350[1] = state[7];
   out_4872589783546673350[2] = state[8];
}
void H_14(double *state, double *unused, double *out_196078215452255891) {
   out_196078215452255891[0] = 0;
   out_196078215452255891[1] = 0;
   out_196078215452255891[2] = 0;
   out_196078215452255891[3] = 0;
   out_196078215452255891[4] = 0;
   out_196078215452255891[5] = 0;
   out_196078215452255891[6] = 1;
   out_196078215452255891[7] = 0;
   out_196078215452255891[8] = 0;
   out_196078215452255891[9] = 0;
   out_196078215452255891[10] = 0;
   out_196078215452255891[11] = 0;
   out_196078215452255891[12] = 0;
   out_196078215452255891[13] = 0;
   out_196078215452255891[14] = 0;
   out_196078215452255891[15] = 0;
   out_196078215452255891[16] = 0;
   out_196078215452255891[17] = 0;
   out_196078215452255891[18] = 0;
   out_196078215452255891[19] = 0;
   out_196078215452255891[20] = 0;
   out_196078215452255891[21] = 0;
   out_196078215452255891[22] = 0;
   out_196078215452255891[23] = 0;
   out_196078215452255891[24] = 0;
   out_196078215452255891[25] = 1;
   out_196078215452255891[26] = 0;
   out_196078215452255891[27] = 0;
   out_196078215452255891[28] = 0;
   out_196078215452255891[29] = 0;
   out_196078215452255891[30] = 0;
   out_196078215452255891[31] = 0;
   out_196078215452255891[32] = 0;
   out_196078215452255891[33] = 0;
   out_196078215452255891[34] = 0;
   out_196078215452255891[35] = 0;
   out_196078215452255891[36] = 0;
   out_196078215452255891[37] = 0;
   out_196078215452255891[38] = 0;
   out_196078215452255891[39] = 0;
   out_196078215452255891[40] = 0;
   out_196078215452255891[41] = 0;
   out_196078215452255891[42] = 0;
   out_196078215452255891[43] = 0;
   out_196078215452255891[44] = 1;
   out_196078215452255891[45] = 0;
   out_196078215452255891[46] = 0;
   out_196078215452255891[47] = 0;
   out_196078215452255891[48] = 0;
   out_196078215452255891[49] = 0;
   out_196078215452255891[50] = 0;
   out_196078215452255891[51] = 0;
   out_196078215452255891[52] = 0;
   out_196078215452255891[53] = 0;
}
#include <eigen3/Eigen/Dense>
#include <iostream>

typedef Eigen::Matrix<double, DIM, DIM, Eigen::RowMajor> DDM;
typedef Eigen::Matrix<double, EDIM, EDIM, Eigen::RowMajor> EEM;
typedef Eigen::Matrix<double, DIM, EDIM, Eigen::RowMajor> DEM;

void predict(double *in_x, double *in_P, double *in_Q, double dt) {
  typedef Eigen::Matrix<double, MEDIM, MEDIM, Eigen::RowMajor> RRM;

  double nx[DIM] = {0};
  double in_F[EDIM*EDIM] = {0};

  // functions from sympy
  f_fun(in_x, dt, nx);
  F_fun(in_x, dt, in_F);


  EEM F(in_F);
  EEM P(in_P);
  EEM Q(in_Q);

  RRM F_main = F.topLeftCorner(MEDIM, MEDIM);
  P.topLeftCorner(MEDIM, MEDIM) = (F_main * P.topLeftCorner(MEDIM, MEDIM)) * F_main.transpose();
  P.topRightCorner(MEDIM, EDIM - MEDIM) = F_main * P.topRightCorner(MEDIM, EDIM - MEDIM);
  P.bottomLeftCorner(EDIM - MEDIM, MEDIM) = P.bottomLeftCorner(EDIM - MEDIM, MEDIM) * F_main.transpose();

  P = P + dt*Q;

  // copy out state
  memcpy(in_x, nx, DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
}

// note: extra_args dim only correct when null space projecting
// otherwise 1
template <int ZDIM, int EADIM, bool MAHA_TEST>
void update(double *in_x, double *in_P, Hfun h_fun, Hfun H_fun, Hfun Hea_fun, double *in_z, double *in_R, double *in_ea, double MAHA_THRESHOLD) {
  typedef Eigen::Matrix<double, ZDIM, ZDIM, Eigen::RowMajor> ZZM;
  typedef Eigen::Matrix<double, ZDIM, DIM, Eigen::RowMajor> ZDM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, EDIM, Eigen::RowMajor> XEM;
  //typedef Eigen::Matrix<double, EDIM, ZDIM, Eigen::RowMajor> EZM;
  typedef Eigen::Matrix<double, Eigen::Dynamic, 1> X1M;
  typedef Eigen::Matrix<double, Eigen::Dynamic, Eigen::Dynamic, Eigen::RowMajor> XXM;

  double in_hx[ZDIM] = {0};
  double in_H[ZDIM * DIM] = {0};
  double in_H_mod[EDIM * DIM] = {0};
  double delta_x[EDIM] = {0};
  double x_new[DIM] = {0};


  // state x, P
  Eigen::Matrix<double, ZDIM, 1> z(in_z);
  EEM P(in_P);
  ZZM pre_R(in_R);

  // functions from sympy
  h_fun(in_x, in_ea, in_hx);
  H_fun(in_x, in_ea, in_H);
  ZDM pre_H(in_H);

  // get y (y = z - hx)
  Eigen::Matrix<double, ZDIM, 1> pre_y(in_hx); pre_y = z - pre_y;
  X1M y; XXM H; XXM R;
  if (Hea_fun){
    typedef Eigen::Matrix<double, ZDIM, EADIM, Eigen::RowMajor> ZAM;
    double in_Hea[ZDIM * EADIM] = {0};
    Hea_fun(in_x, in_ea, in_Hea);
    ZAM Hea(in_Hea);
    XXM A = Hea.transpose().fullPivLu().kernel();


    y = A.transpose() * pre_y;
    H = A.transpose() * pre_H;
    R = A.transpose() * pre_R * A;
  } else {
    y = pre_y;
    H = pre_H;
    R = pre_R;
  }
  // get modified H
  H_mod_fun(in_x, in_H_mod);
  DEM H_mod(in_H_mod);
  XEM H_err = H * H_mod;

  // Do mahalobis distance test
  if (MAHA_TEST){
    XXM a = (H_err * P * H_err.transpose() + R).inverse();
    double maha_dist = y.transpose() * a * y;
    if (maha_dist > MAHA_THRESHOLD){
      R = 1.0e16 * R;
    }
  }

  // Outlier resilient weighting
  double weight = 1;//(1.5)/(1 + y.squaredNorm()/R.sum());

  // kalman gains and I_KH
  XXM S = ((H_err * P) * H_err.transpose()) + R/weight;
  XEM KT = S.fullPivLu().solve(H_err * P.transpose());
  //EZM K = KT.transpose(); TODO: WHY DOES THIS NOT COMPILE?
  //EZM K = S.fullPivLu().solve(H_err * P.transpose()).transpose();
  //std::cout << "Here is the matrix rot:\n" << K << std::endl;
  EEM I_KH = Eigen::Matrix<double, EDIM, EDIM>::Identity() - (KT.transpose() * H_err);

  // update state by injecting dx
  Eigen::Matrix<double, EDIM, 1> dx(delta_x);
  dx  = (KT.transpose() * y);
  memcpy(delta_x, dx.data(), EDIM * sizeof(double));
  err_fun(in_x, delta_x, x_new);
  Eigen::Matrix<double, DIM, 1> x(x_new);

  // update cov
  P = ((I_KH * P) * I_KH.transpose()) + ((KT.transpose() * R) * KT);

  // copy out state
  memcpy(in_x, x.data(), DIM * sizeof(double));
  memcpy(in_P, P.data(), EDIM * EDIM * sizeof(double));
  memcpy(in_z, y.data(), y.rows() * sizeof(double));
}




}
extern "C" {

void pose_update_4(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_4, H_4, NULL, in_z, in_R, in_ea, MAHA_THRESH_4);
}
void pose_update_10(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_10, H_10, NULL, in_z, in_R, in_ea, MAHA_THRESH_10);
}
void pose_update_13(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_13, H_13, NULL, in_z, in_R, in_ea, MAHA_THRESH_13);
}
void pose_update_14(double *in_x, double *in_P, double *in_z, double *in_R, double *in_ea) {
  update<3, 3, 0>(in_x, in_P, h_14, H_14, NULL, in_z, in_R, in_ea, MAHA_THRESH_14);
}
void pose_err_fun(double *nom_x, double *delta_x, double *out_8981453184981215993) {
  err_fun(nom_x, delta_x, out_8981453184981215993);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_2238202094017915515) {
  inv_err_fun(nom_x, true_x, out_2238202094017915515);
}
void pose_H_mod_fun(double *state, double *out_1873651737291452548) {
  H_mod_fun(state, out_1873651737291452548);
}
void pose_f_fun(double *state, double dt, double *out_8775002803134860646) {
  f_fun(state,  dt, out_8775002803134860646);
}
void pose_F_fun(double *state, double dt, double *out_393599219235436540) {
  F_fun(state,  dt, out_393599219235436540);
}
void pose_h_4(double *state, double *unused, double *out_252537579352592814) {
  h_4(state, unused, out_252537579352592814);
}
void pose_H_4(double *state, double *unused, double *out_3278866647747628187) {
  H_4(state, unused, out_3278866647747628187);
}
void pose_h_10(double *state, double *unused, double *out_3031779018591872874) {
  h_10(state, unused, out_3031779018591872874);
}
void pose_H_10(double *state, double *unused, double *out_2742108521785210435) {
  H_10(state, unused, out_2742108521785210435);
}
void pose_h_13(double *state, double *unused, double *out_515030812177010226) {
  h_13(state, unused, out_515030812177010226);
}
void pose_H_13(double *state, double *unused, double *out_6491140473079960988) {
  H_13(state, unused, out_6491140473079960988);
}
void pose_h_14(double *state, double *unused, double *out_4872589783546673350) {
  h_14(state, unused, out_4872589783546673350);
}
void pose_H_14(double *state, double *unused, double *out_196078215452255891) {
  H_14(state, unused, out_196078215452255891);
}
void pose_predict(double *in_x, double *in_P, double *in_Q, double dt) {
  predict(in_x, in_P, in_Q, dt);
}
}

const EKF pose = {
  .name = "pose",
  .kinds = { 4, 10, 13, 14 },
  .feature_kinds = {  },
  .f_fun = pose_f_fun,
  .F_fun = pose_F_fun,
  .err_fun = pose_err_fun,
  .inv_err_fun = pose_inv_err_fun,
  .H_mod_fun = pose_H_mod_fun,
  .predict = pose_predict,
  .hs = {
    { 4, pose_h_4 },
    { 10, pose_h_10 },
    { 13, pose_h_13 },
    { 14, pose_h_14 },
  },
  .Hs = {
    { 4, pose_H_4 },
    { 10, pose_H_10 },
    { 13, pose_H_13 },
    { 14, pose_H_14 },
  },
  .updates = {
    { 4, pose_update_4 },
    { 10, pose_update_10 },
    { 13, pose_update_13 },
    { 14, pose_update_14 },
  },
  .Hes = {
  },
  .sets = {
  },
  .extra_routines = {
  },
};

ekf_lib_init(pose)
