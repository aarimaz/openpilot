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
void err_fun(double *nom_x, double *delta_x, double *out_6071308917799423822) {
   out_6071308917799423822[0] = delta_x[0] + nom_x[0];
   out_6071308917799423822[1] = delta_x[1] + nom_x[1];
   out_6071308917799423822[2] = delta_x[2] + nom_x[2];
   out_6071308917799423822[3] = delta_x[3] + nom_x[3];
   out_6071308917799423822[4] = delta_x[4] + nom_x[4];
   out_6071308917799423822[5] = delta_x[5] + nom_x[5];
   out_6071308917799423822[6] = delta_x[6] + nom_x[6];
   out_6071308917799423822[7] = delta_x[7] + nom_x[7];
   out_6071308917799423822[8] = delta_x[8] + nom_x[8];
   out_6071308917799423822[9] = delta_x[9] + nom_x[9];
   out_6071308917799423822[10] = delta_x[10] + nom_x[10];
   out_6071308917799423822[11] = delta_x[11] + nom_x[11];
   out_6071308917799423822[12] = delta_x[12] + nom_x[12];
   out_6071308917799423822[13] = delta_x[13] + nom_x[13];
   out_6071308917799423822[14] = delta_x[14] + nom_x[14];
   out_6071308917799423822[15] = delta_x[15] + nom_x[15];
   out_6071308917799423822[16] = delta_x[16] + nom_x[16];
   out_6071308917799423822[17] = delta_x[17] + nom_x[17];
}
void inv_err_fun(double *nom_x, double *true_x, double *out_4631015900791091455) {
   out_4631015900791091455[0] = -nom_x[0] + true_x[0];
   out_4631015900791091455[1] = -nom_x[1] + true_x[1];
   out_4631015900791091455[2] = -nom_x[2] + true_x[2];
   out_4631015900791091455[3] = -nom_x[3] + true_x[3];
   out_4631015900791091455[4] = -nom_x[4] + true_x[4];
   out_4631015900791091455[5] = -nom_x[5] + true_x[5];
   out_4631015900791091455[6] = -nom_x[6] + true_x[6];
   out_4631015900791091455[7] = -nom_x[7] + true_x[7];
   out_4631015900791091455[8] = -nom_x[8] + true_x[8];
   out_4631015900791091455[9] = -nom_x[9] + true_x[9];
   out_4631015900791091455[10] = -nom_x[10] + true_x[10];
   out_4631015900791091455[11] = -nom_x[11] + true_x[11];
   out_4631015900791091455[12] = -nom_x[12] + true_x[12];
   out_4631015900791091455[13] = -nom_x[13] + true_x[13];
   out_4631015900791091455[14] = -nom_x[14] + true_x[14];
   out_4631015900791091455[15] = -nom_x[15] + true_x[15];
   out_4631015900791091455[16] = -nom_x[16] + true_x[16];
   out_4631015900791091455[17] = -nom_x[17] + true_x[17];
}
void H_mod_fun(double *state, double *out_975147684933934816) {
   out_975147684933934816[0] = 1.0;
   out_975147684933934816[1] = 0.0;
   out_975147684933934816[2] = 0.0;
   out_975147684933934816[3] = 0.0;
   out_975147684933934816[4] = 0.0;
   out_975147684933934816[5] = 0.0;
   out_975147684933934816[6] = 0.0;
   out_975147684933934816[7] = 0.0;
   out_975147684933934816[8] = 0.0;
   out_975147684933934816[9] = 0.0;
   out_975147684933934816[10] = 0.0;
   out_975147684933934816[11] = 0.0;
   out_975147684933934816[12] = 0.0;
   out_975147684933934816[13] = 0.0;
   out_975147684933934816[14] = 0.0;
   out_975147684933934816[15] = 0.0;
   out_975147684933934816[16] = 0.0;
   out_975147684933934816[17] = 0.0;
   out_975147684933934816[18] = 0.0;
   out_975147684933934816[19] = 1.0;
   out_975147684933934816[20] = 0.0;
   out_975147684933934816[21] = 0.0;
   out_975147684933934816[22] = 0.0;
   out_975147684933934816[23] = 0.0;
   out_975147684933934816[24] = 0.0;
   out_975147684933934816[25] = 0.0;
   out_975147684933934816[26] = 0.0;
   out_975147684933934816[27] = 0.0;
   out_975147684933934816[28] = 0.0;
   out_975147684933934816[29] = 0.0;
   out_975147684933934816[30] = 0.0;
   out_975147684933934816[31] = 0.0;
   out_975147684933934816[32] = 0.0;
   out_975147684933934816[33] = 0.0;
   out_975147684933934816[34] = 0.0;
   out_975147684933934816[35] = 0.0;
   out_975147684933934816[36] = 0.0;
   out_975147684933934816[37] = 0.0;
   out_975147684933934816[38] = 1.0;
   out_975147684933934816[39] = 0.0;
   out_975147684933934816[40] = 0.0;
   out_975147684933934816[41] = 0.0;
   out_975147684933934816[42] = 0.0;
   out_975147684933934816[43] = 0.0;
   out_975147684933934816[44] = 0.0;
   out_975147684933934816[45] = 0.0;
   out_975147684933934816[46] = 0.0;
   out_975147684933934816[47] = 0.0;
   out_975147684933934816[48] = 0.0;
   out_975147684933934816[49] = 0.0;
   out_975147684933934816[50] = 0.0;
   out_975147684933934816[51] = 0.0;
   out_975147684933934816[52] = 0.0;
   out_975147684933934816[53] = 0.0;
   out_975147684933934816[54] = 0.0;
   out_975147684933934816[55] = 0.0;
   out_975147684933934816[56] = 0.0;
   out_975147684933934816[57] = 1.0;
   out_975147684933934816[58] = 0.0;
   out_975147684933934816[59] = 0.0;
   out_975147684933934816[60] = 0.0;
   out_975147684933934816[61] = 0.0;
   out_975147684933934816[62] = 0.0;
   out_975147684933934816[63] = 0.0;
   out_975147684933934816[64] = 0.0;
   out_975147684933934816[65] = 0.0;
   out_975147684933934816[66] = 0.0;
   out_975147684933934816[67] = 0.0;
   out_975147684933934816[68] = 0.0;
   out_975147684933934816[69] = 0.0;
   out_975147684933934816[70] = 0.0;
   out_975147684933934816[71] = 0.0;
   out_975147684933934816[72] = 0.0;
   out_975147684933934816[73] = 0.0;
   out_975147684933934816[74] = 0.0;
   out_975147684933934816[75] = 0.0;
   out_975147684933934816[76] = 1.0;
   out_975147684933934816[77] = 0.0;
   out_975147684933934816[78] = 0.0;
   out_975147684933934816[79] = 0.0;
   out_975147684933934816[80] = 0.0;
   out_975147684933934816[81] = 0.0;
   out_975147684933934816[82] = 0.0;
   out_975147684933934816[83] = 0.0;
   out_975147684933934816[84] = 0.0;
   out_975147684933934816[85] = 0.0;
   out_975147684933934816[86] = 0.0;
   out_975147684933934816[87] = 0.0;
   out_975147684933934816[88] = 0.0;
   out_975147684933934816[89] = 0.0;
   out_975147684933934816[90] = 0.0;
   out_975147684933934816[91] = 0.0;
   out_975147684933934816[92] = 0.0;
   out_975147684933934816[93] = 0.0;
   out_975147684933934816[94] = 0.0;
   out_975147684933934816[95] = 1.0;
   out_975147684933934816[96] = 0.0;
   out_975147684933934816[97] = 0.0;
   out_975147684933934816[98] = 0.0;
   out_975147684933934816[99] = 0.0;
   out_975147684933934816[100] = 0.0;
   out_975147684933934816[101] = 0.0;
   out_975147684933934816[102] = 0.0;
   out_975147684933934816[103] = 0.0;
   out_975147684933934816[104] = 0.0;
   out_975147684933934816[105] = 0.0;
   out_975147684933934816[106] = 0.0;
   out_975147684933934816[107] = 0.0;
   out_975147684933934816[108] = 0.0;
   out_975147684933934816[109] = 0.0;
   out_975147684933934816[110] = 0.0;
   out_975147684933934816[111] = 0.0;
   out_975147684933934816[112] = 0.0;
   out_975147684933934816[113] = 0.0;
   out_975147684933934816[114] = 1.0;
   out_975147684933934816[115] = 0.0;
   out_975147684933934816[116] = 0.0;
   out_975147684933934816[117] = 0.0;
   out_975147684933934816[118] = 0.0;
   out_975147684933934816[119] = 0.0;
   out_975147684933934816[120] = 0.0;
   out_975147684933934816[121] = 0.0;
   out_975147684933934816[122] = 0.0;
   out_975147684933934816[123] = 0.0;
   out_975147684933934816[124] = 0.0;
   out_975147684933934816[125] = 0.0;
   out_975147684933934816[126] = 0.0;
   out_975147684933934816[127] = 0.0;
   out_975147684933934816[128] = 0.0;
   out_975147684933934816[129] = 0.0;
   out_975147684933934816[130] = 0.0;
   out_975147684933934816[131] = 0.0;
   out_975147684933934816[132] = 0.0;
   out_975147684933934816[133] = 1.0;
   out_975147684933934816[134] = 0.0;
   out_975147684933934816[135] = 0.0;
   out_975147684933934816[136] = 0.0;
   out_975147684933934816[137] = 0.0;
   out_975147684933934816[138] = 0.0;
   out_975147684933934816[139] = 0.0;
   out_975147684933934816[140] = 0.0;
   out_975147684933934816[141] = 0.0;
   out_975147684933934816[142] = 0.0;
   out_975147684933934816[143] = 0.0;
   out_975147684933934816[144] = 0.0;
   out_975147684933934816[145] = 0.0;
   out_975147684933934816[146] = 0.0;
   out_975147684933934816[147] = 0.0;
   out_975147684933934816[148] = 0.0;
   out_975147684933934816[149] = 0.0;
   out_975147684933934816[150] = 0.0;
   out_975147684933934816[151] = 0.0;
   out_975147684933934816[152] = 1.0;
   out_975147684933934816[153] = 0.0;
   out_975147684933934816[154] = 0.0;
   out_975147684933934816[155] = 0.0;
   out_975147684933934816[156] = 0.0;
   out_975147684933934816[157] = 0.0;
   out_975147684933934816[158] = 0.0;
   out_975147684933934816[159] = 0.0;
   out_975147684933934816[160] = 0.0;
   out_975147684933934816[161] = 0.0;
   out_975147684933934816[162] = 0.0;
   out_975147684933934816[163] = 0.0;
   out_975147684933934816[164] = 0.0;
   out_975147684933934816[165] = 0.0;
   out_975147684933934816[166] = 0.0;
   out_975147684933934816[167] = 0.0;
   out_975147684933934816[168] = 0.0;
   out_975147684933934816[169] = 0.0;
   out_975147684933934816[170] = 0.0;
   out_975147684933934816[171] = 1.0;
   out_975147684933934816[172] = 0.0;
   out_975147684933934816[173] = 0.0;
   out_975147684933934816[174] = 0.0;
   out_975147684933934816[175] = 0.0;
   out_975147684933934816[176] = 0.0;
   out_975147684933934816[177] = 0.0;
   out_975147684933934816[178] = 0.0;
   out_975147684933934816[179] = 0.0;
   out_975147684933934816[180] = 0.0;
   out_975147684933934816[181] = 0.0;
   out_975147684933934816[182] = 0.0;
   out_975147684933934816[183] = 0.0;
   out_975147684933934816[184] = 0.0;
   out_975147684933934816[185] = 0.0;
   out_975147684933934816[186] = 0.0;
   out_975147684933934816[187] = 0.0;
   out_975147684933934816[188] = 0.0;
   out_975147684933934816[189] = 0.0;
   out_975147684933934816[190] = 1.0;
   out_975147684933934816[191] = 0.0;
   out_975147684933934816[192] = 0.0;
   out_975147684933934816[193] = 0.0;
   out_975147684933934816[194] = 0.0;
   out_975147684933934816[195] = 0.0;
   out_975147684933934816[196] = 0.0;
   out_975147684933934816[197] = 0.0;
   out_975147684933934816[198] = 0.0;
   out_975147684933934816[199] = 0.0;
   out_975147684933934816[200] = 0.0;
   out_975147684933934816[201] = 0.0;
   out_975147684933934816[202] = 0.0;
   out_975147684933934816[203] = 0.0;
   out_975147684933934816[204] = 0.0;
   out_975147684933934816[205] = 0.0;
   out_975147684933934816[206] = 0.0;
   out_975147684933934816[207] = 0.0;
   out_975147684933934816[208] = 0.0;
   out_975147684933934816[209] = 1.0;
   out_975147684933934816[210] = 0.0;
   out_975147684933934816[211] = 0.0;
   out_975147684933934816[212] = 0.0;
   out_975147684933934816[213] = 0.0;
   out_975147684933934816[214] = 0.0;
   out_975147684933934816[215] = 0.0;
   out_975147684933934816[216] = 0.0;
   out_975147684933934816[217] = 0.0;
   out_975147684933934816[218] = 0.0;
   out_975147684933934816[219] = 0.0;
   out_975147684933934816[220] = 0.0;
   out_975147684933934816[221] = 0.0;
   out_975147684933934816[222] = 0.0;
   out_975147684933934816[223] = 0.0;
   out_975147684933934816[224] = 0.0;
   out_975147684933934816[225] = 0.0;
   out_975147684933934816[226] = 0.0;
   out_975147684933934816[227] = 0.0;
   out_975147684933934816[228] = 1.0;
   out_975147684933934816[229] = 0.0;
   out_975147684933934816[230] = 0.0;
   out_975147684933934816[231] = 0.0;
   out_975147684933934816[232] = 0.0;
   out_975147684933934816[233] = 0.0;
   out_975147684933934816[234] = 0.0;
   out_975147684933934816[235] = 0.0;
   out_975147684933934816[236] = 0.0;
   out_975147684933934816[237] = 0.0;
   out_975147684933934816[238] = 0.0;
   out_975147684933934816[239] = 0.0;
   out_975147684933934816[240] = 0.0;
   out_975147684933934816[241] = 0.0;
   out_975147684933934816[242] = 0.0;
   out_975147684933934816[243] = 0.0;
   out_975147684933934816[244] = 0.0;
   out_975147684933934816[245] = 0.0;
   out_975147684933934816[246] = 0.0;
   out_975147684933934816[247] = 1.0;
   out_975147684933934816[248] = 0.0;
   out_975147684933934816[249] = 0.0;
   out_975147684933934816[250] = 0.0;
   out_975147684933934816[251] = 0.0;
   out_975147684933934816[252] = 0.0;
   out_975147684933934816[253] = 0.0;
   out_975147684933934816[254] = 0.0;
   out_975147684933934816[255] = 0.0;
   out_975147684933934816[256] = 0.0;
   out_975147684933934816[257] = 0.0;
   out_975147684933934816[258] = 0.0;
   out_975147684933934816[259] = 0.0;
   out_975147684933934816[260] = 0.0;
   out_975147684933934816[261] = 0.0;
   out_975147684933934816[262] = 0.0;
   out_975147684933934816[263] = 0.0;
   out_975147684933934816[264] = 0.0;
   out_975147684933934816[265] = 0.0;
   out_975147684933934816[266] = 1.0;
   out_975147684933934816[267] = 0.0;
   out_975147684933934816[268] = 0.0;
   out_975147684933934816[269] = 0.0;
   out_975147684933934816[270] = 0.0;
   out_975147684933934816[271] = 0.0;
   out_975147684933934816[272] = 0.0;
   out_975147684933934816[273] = 0.0;
   out_975147684933934816[274] = 0.0;
   out_975147684933934816[275] = 0.0;
   out_975147684933934816[276] = 0.0;
   out_975147684933934816[277] = 0.0;
   out_975147684933934816[278] = 0.0;
   out_975147684933934816[279] = 0.0;
   out_975147684933934816[280] = 0.0;
   out_975147684933934816[281] = 0.0;
   out_975147684933934816[282] = 0.0;
   out_975147684933934816[283] = 0.0;
   out_975147684933934816[284] = 0.0;
   out_975147684933934816[285] = 1.0;
   out_975147684933934816[286] = 0.0;
   out_975147684933934816[287] = 0.0;
   out_975147684933934816[288] = 0.0;
   out_975147684933934816[289] = 0.0;
   out_975147684933934816[290] = 0.0;
   out_975147684933934816[291] = 0.0;
   out_975147684933934816[292] = 0.0;
   out_975147684933934816[293] = 0.0;
   out_975147684933934816[294] = 0.0;
   out_975147684933934816[295] = 0.0;
   out_975147684933934816[296] = 0.0;
   out_975147684933934816[297] = 0.0;
   out_975147684933934816[298] = 0.0;
   out_975147684933934816[299] = 0.0;
   out_975147684933934816[300] = 0.0;
   out_975147684933934816[301] = 0.0;
   out_975147684933934816[302] = 0.0;
   out_975147684933934816[303] = 0.0;
   out_975147684933934816[304] = 1.0;
   out_975147684933934816[305] = 0.0;
   out_975147684933934816[306] = 0.0;
   out_975147684933934816[307] = 0.0;
   out_975147684933934816[308] = 0.0;
   out_975147684933934816[309] = 0.0;
   out_975147684933934816[310] = 0.0;
   out_975147684933934816[311] = 0.0;
   out_975147684933934816[312] = 0.0;
   out_975147684933934816[313] = 0.0;
   out_975147684933934816[314] = 0.0;
   out_975147684933934816[315] = 0.0;
   out_975147684933934816[316] = 0.0;
   out_975147684933934816[317] = 0.0;
   out_975147684933934816[318] = 0.0;
   out_975147684933934816[319] = 0.0;
   out_975147684933934816[320] = 0.0;
   out_975147684933934816[321] = 0.0;
   out_975147684933934816[322] = 0.0;
   out_975147684933934816[323] = 1.0;
}
void f_fun(double *state, double dt, double *out_6232888448044810422) {
   out_6232888448044810422[0] = atan2((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), -(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]));
   out_6232888448044810422[1] = asin(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]));
   out_6232888448044810422[2] = atan2(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), -(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]));
   out_6232888448044810422[3] = dt*state[12] + state[3];
   out_6232888448044810422[4] = dt*state[13] + state[4];
   out_6232888448044810422[5] = dt*state[14] + state[5];
   out_6232888448044810422[6] = state[6];
   out_6232888448044810422[7] = state[7];
   out_6232888448044810422[8] = state[8];
   out_6232888448044810422[9] = state[9];
   out_6232888448044810422[10] = state[10];
   out_6232888448044810422[11] = state[11];
   out_6232888448044810422[12] = state[12];
   out_6232888448044810422[13] = state[13];
   out_6232888448044810422[14] = state[14];
   out_6232888448044810422[15] = state[15];
   out_6232888448044810422[16] = state[16];
   out_6232888448044810422[17] = state[17];
}
void F_fun(double *state, double dt, double *out_5269878342405676638) {
   out_5269878342405676638[0] = ((-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*cos(state[0])*cos(state[1]) - sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*cos(state[0])*cos(state[1]) - sin(dt*state[6])*sin(state[0])*cos(dt*state[7])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5269878342405676638[1] = ((-sin(dt*state[6])*sin(dt*state[8]) - sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*cos(state[1]) - (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*sin(state[1]) - sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(state[0]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*sin(state[1]) + (-sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) + sin(dt*state[8])*cos(dt*state[6]))*cos(state[1]) - sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(state[0]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5269878342405676638[2] = 0;
   out_5269878342405676638[3] = 0;
   out_5269878342405676638[4] = 0;
   out_5269878342405676638[5] = 0;
   out_5269878342405676638[6] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(dt*cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) - dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5269878342405676638[7] = (-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[6])*sin(dt*state[7])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[6])*sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) - dt*sin(dt*state[6])*sin(state[1])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + (-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))*(-dt*sin(dt*state[7])*cos(dt*state[6])*cos(state[0])*cos(state[1]) + dt*sin(dt*state[8])*sin(state[0])*cos(dt*state[6])*cos(dt*state[7])*cos(state[1]) - dt*sin(state[1])*cos(dt*state[6])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5269878342405676638[8] = ((dt*sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + dt*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (dt*sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]))*(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2)) + ((dt*sin(dt*state[6])*sin(dt*state[8]) + dt*sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (-dt*sin(dt*state[6])*cos(dt*state[8]) + dt*sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]))*(-(sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) + (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) - sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/(pow(-(sin(dt*state[6])*sin(dt*state[8]) + sin(dt*state[7])*cos(dt*state[6])*cos(dt*state[8]))*sin(state[1]) + (-sin(dt*state[6])*cos(dt*state[8]) + sin(dt*state[7])*sin(dt*state[8])*cos(dt*state[6]))*sin(state[0])*cos(state[1]) + cos(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2) + pow((sin(dt*state[6])*sin(dt*state[7])*sin(dt*state[8]) + cos(dt*state[6])*cos(dt*state[8]))*sin(state[0])*cos(state[1]) - (sin(dt*state[6])*sin(dt*state[7])*cos(dt*state[8]) - sin(dt*state[8])*cos(dt*state[6]))*sin(state[1]) + sin(dt*state[6])*cos(dt*state[7])*cos(state[0])*cos(state[1]), 2));
   out_5269878342405676638[9] = 0;
   out_5269878342405676638[10] = 0;
   out_5269878342405676638[11] = 0;
   out_5269878342405676638[12] = 0;
   out_5269878342405676638[13] = 0;
   out_5269878342405676638[14] = 0;
   out_5269878342405676638[15] = 0;
   out_5269878342405676638[16] = 0;
   out_5269878342405676638[17] = 0;
   out_5269878342405676638[18] = (-sin(dt*state[7])*sin(state[0])*cos(state[1]) - sin(dt*state[8])*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5269878342405676638[19] = (-sin(dt*state[7])*sin(state[1])*cos(state[0]) + sin(dt*state[8])*sin(state[0])*sin(state[1])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5269878342405676638[20] = 0;
   out_5269878342405676638[21] = 0;
   out_5269878342405676638[22] = 0;
   out_5269878342405676638[23] = 0;
   out_5269878342405676638[24] = 0;
   out_5269878342405676638[25] = (dt*sin(dt*state[7])*sin(dt*state[8])*sin(state[0])*cos(state[1]) - dt*sin(dt*state[7])*sin(state[1])*cos(dt*state[8]) + dt*cos(dt*state[7])*cos(state[0])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5269878342405676638[26] = (-dt*sin(dt*state[8])*sin(state[1])*cos(dt*state[7]) - dt*sin(state[0])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/sqrt(1 - pow(sin(dt*state[7])*cos(state[0])*cos(state[1]) - sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1]) + sin(state[1])*cos(dt*state[7])*cos(dt*state[8]), 2));
   out_5269878342405676638[27] = 0;
   out_5269878342405676638[28] = 0;
   out_5269878342405676638[29] = 0;
   out_5269878342405676638[30] = 0;
   out_5269878342405676638[31] = 0;
   out_5269878342405676638[32] = 0;
   out_5269878342405676638[33] = 0;
   out_5269878342405676638[34] = 0;
   out_5269878342405676638[35] = 0;
   out_5269878342405676638[36] = ((sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5269878342405676638[37] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-sin(dt*state[7])*sin(state[2])*cos(state[0])*cos(state[1]) + sin(dt*state[8])*sin(state[0])*sin(state[2])*cos(dt*state[7])*cos(state[1]) - sin(state[1])*sin(state[2])*cos(dt*state[7])*cos(dt*state[8]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(-sin(dt*state[7])*cos(state[0])*cos(state[1])*cos(state[2]) + sin(dt*state[8])*sin(state[0])*cos(dt*state[7])*cos(state[1])*cos(state[2]) - sin(state[1])*cos(dt*state[7])*cos(dt*state[8])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5269878342405676638[38] = ((-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (-sin(state[0])*sin(state[1])*sin(state[2]) - cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5269878342405676638[39] = 0;
   out_5269878342405676638[40] = 0;
   out_5269878342405676638[41] = 0;
   out_5269878342405676638[42] = 0;
   out_5269878342405676638[43] = (-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))*(dt*(sin(state[0])*cos(state[2]) - sin(state[1])*sin(state[2])*cos(state[0]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*sin(state[2])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + ((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))*(dt*(-sin(state[0])*sin(state[2]) - sin(state[1])*cos(state[0])*cos(state[2]))*cos(dt*state[7]) - dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[7])*sin(dt*state[8]) - dt*sin(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5269878342405676638[44] = (dt*(sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*sin(state[2])*cos(dt*state[7])*cos(state[1]))*(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2)) + (dt*(sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*cos(dt*state[7])*cos(dt*state[8]) - dt*sin(dt*state[8])*cos(dt*state[7])*cos(state[1])*cos(state[2]))*((-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) - (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) - sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]))/(pow(-(sin(state[0])*sin(state[2]) + sin(state[1])*cos(state[0])*cos(state[2]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*cos(state[2]) - sin(state[2])*cos(state[0]))*sin(dt*state[8])*cos(dt*state[7]) + cos(dt*state[7])*cos(dt*state[8])*cos(state[1])*cos(state[2]), 2) + pow(-(-sin(state[0])*cos(state[2]) + sin(state[1])*sin(state[2])*cos(state[0]))*sin(dt*state[7]) + (sin(state[0])*sin(state[1])*sin(state[2]) + cos(state[0])*cos(state[2]))*sin(dt*state[8])*cos(dt*state[7]) + sin(state[2])*cos(dt*state[7])*cos(dt*state[8])*cos(state[1]), 2));
   out_5269878342405676638[45] = 0;
   out_5269878342405676638[46] = 0;
   out_5269878342405676638[47] = 0;
   out_5269878342405676638[48] = 0;
   out_5269878342405676638[49] = 0;
   out_5269878342405676638[50] = 0;
   out_5269878342405676638[51] = 0;
   out_5269878342405676638[52] = 0;
   out_5269878342405676638[53] = 0;
   out_5269878342405676638[54] = 0;
   out_5269878342405676638[55] = 0;
   out_5269878342405676638[56] = 0;
   out_5269878342405676638[57] = 1;
   out_5269878342405676638[58] = 0;
   out_5269878342405676638[59] = 0;
   out_5269878342405676638[60] = 0;
   out_5269878342405676638[61] = 0;
   out_5269878342405676638[62] = 0;
   out_5269878342405676638[63] = 0;
   out_5269878342405676638[64] = 0;
   out_5269878342405676638[65] = 0;
   out_5269878342405676638[66] = dt;
   out_5269878342405676638[67] = 0;
   out_5269878342405676638[68] = 0;
   out_5269878342405676638[69] = 0;
   out_5269878342405676638[70] = 0;
   out_5269878342405676638[71] = 0;
   out_5269878342405676638[72] = 0;
   out_5269878342405676638[73] = 0;
   out_5269878342405676638[74] = 0;
   out_5269878342405676638[75] = 0;
   out_5269878342405676638[76] = 1;
   out_5269878342405676638[77] = 0;
   out_5269878342405676638[78] = 0;
   out_5269878342405676638[79] = 0;
   out_5269878342405676638[80] = 0;
   out_5269878342405676638[81] = 0;
   out_5269878342405676638[82] = 0;
   out_5269878342405676638[83] = 0;
   out_5269878342405676638[84] = 0;
   out_5269878342405676638[85] = dt;
   out_5269878342405676638[86] = 0;
   out_5269878342405676638[87] = 0;
   out_5269878342405676638[88] = 0;
   out_5269878342405676638[89] = 0;
   out_5269878342405676638[90] = 0;
   out_5269878342405676638[91] = 0;
   out_5269878342405676638[92] = 0;
   out_5269878342405676638[93] = 0;
   out_5269878342405676638[94] = 0;
   out_5269878342405676638[95] = 1;
   out_5269878342405676638[96] = 0;
   out_5269878342405676638[97] = 0;
   out_5269878342405676638[98] = 0;
   out_5269878342405676638[99] = 0;
   out_5269878342405676638[100] = 0;
   out_5269878342405676638[101] = 0;
   out_5269878342405676638[102] = 0;
   out_5269878342405676638[103] = 0;
   out_5269878342405676638[104] = dt;
   out_5269878342405676638[105] = 0;
   out_5269878342405676638[106] = 0;
   out_5269878342405676638[107] = 0;
   out_5269878342405676638[108] = 0;
   out_5269878342405676638[109] = 0;
   out_5269878342405676638[110] = 0;
   out_5269878342405676638[111] = 0;
   out_5269878342405676638[112] = 0;
   out_5269878342405676638[113] = 0;
   out_5269878342405676638[114] = 1;
   out_5269878342405676638[115] = 0;
   out_5269878342405676638[116] = 0;
   out_5269878342405676638[117] = 0;
   out_5269878342405676638[118] = 0;
   out_5269878342405676638[119] = 0;
   out_5269878342405676638[120] = 0;
   out_5269878342405676638[121] = 0;
   out_5269878342405676638[122] = 0;
   out_5269878342405676638[123] = 0;
   out_5269878342405676638[124] = 0;
   out_5269878342405676638[125] = 0;
   out_5269878342405676638[126] = 0;
   out_5269878342405676638[127] = 0;
   out_5269878342405676638[128] = 0;
   out_5269878342405676638[129] = 0;
   out_5269878342405676638[130] = 0;
   out_5269878342405676638[131] = 0;
   out_5269878342405676638[132] = 0;
   out_5269878342405676638[133] = 1;
   out_5269878342405676638[134] = 0;
   out_5269878342405676638[135] = 0;
   out_5269878342405676638[136] = 0;
   out_5269878342405676638[137] = 0;
   out_5269878342405676638[138] = 0;
   out_5269878342405676638[139] = 0;
   out_5269878342405676638[140] = 0;
   out_5269878342405676638[141] = 0;
   out_5269878342405676638[142] = 0;
   out_5269878342405676638[143] = 0;
   out_5269878342405676638[144] = 0;
   out_5269878342405676638[145] = 0;
   out_5269878342405676638[146] = 0;
   out_5269878342405676638[147] = 0;
   out_5269878342405676638[148] = 0;
   out_5269878342405676638[149] = 0;
   out_5269878342405676638[150] = 0;
   out_5269878342405676638[151] = 0;
   out_5269878342405676638[152] = 1;
   out_5269878342405676638[153] = 0;
   out_5269878342405676638[154] = 0;
   out_5269878342405676638[155] = 0;
   out_5269878342405676638[156] = 0;
   out_5269878342405676638[157] = 0;
   out_5269878342405676638[158] = 0;
   out_5269878342405676638[159] = 0;
   out_5269878342405676638[160] = 0;
   out_5269878342405676638[161] = 0;
   out_5269878342405676638[162] = 0;
   out_5269878342405676638[163] = 0;
   out_5269878342405676638[164] = 0;
   out_5269878342405676638[165] = 0;
   out_5269878342405676638[166] = 0;
   out_5269878342405676638[167] = 0;
   out_5269878342405676638[168] = 0;
   out_5269878342405676638[169] = 0;
   out_5269878342405676638[170] = 0;
   out_5269878342405676638[171] = 1;
   out_5269878342405676638[172] = 0;
   out_5269878342405676638[173] = 0;
   out_5269878342405676638[174] = 0;
   out_5269878342405676638[175] = 0;
   out_5269878342405676638[176] = 0;
   out_5269878342405676638[177] = 0;
   out_5269878342405676638[178] = 0;
   out_5269878342405676638[179] = 0;
   out_5269878342405676638[180] = 0;
   out_5269878342405676638[181] = 0;
   out_5269878342405676638[182] = 0;
   out_5269878342405676638[183] = 0;
   out_5269878342405676638[184] = 0;
   out_5269878342405676638[185] = 0;
   out_5269878342405676638[186] = 0;
   out_5269878342405676638[187] = 0;
   out_5269878342405676638[188] = 0;
   out_5269878342405676638[189] = 0;
   out_5269878342405676638[190] = 1;
   out_5269878342405676638[191] = 0;
   out_5269878342405676638[192] = 0;
   out_5269878342405676638[193] = 0;
   out_5269878342405676638[194] = 0;
   out_5269878342405676638[195] = 0;
   out_5269878342405676638[196] = 0;
   out_5269878342405676638[197] = 0;
   out_5269878342405676638[198] = 0;
   out_5269878342405676638[199] = 0;
   out_5269878342405676638[200] = 0;
   out_5269878342405676638[201] = 0;
   out_5269878342405676638[202] = 0;
   out_5269878342405676638[203] = 0;
   out_5269878342405676638[204] = 0;
   out_5269878342405676638[205] = 0;
   out_5269878342405676638[206] = 0;
   out_5269878342405676638[207] = 0;
   out_5269878342405676638[208] = 0;
   out_5269878342405676638[209] = 1;
   out_5269878342405676638[210] = 0;
   out_5269878342405676638[211] = 0;
   out_5269878342405676638[212] = 0;
   out_5269878342405676638[213] = 0;
   out_5269878342405676638[214] = 0;
   out_5269878342405676638[215] = 0;
   out_5269878342405676638[216] = 0;
   out_5269878342405676638[217] = 0;
   out_5269878342405676638[218] = 0;
   out_5269878342405676638[219] = 0;
   out_5269878342405676638[220] = 0;
   out_5269878342405676638[221] = 0;
   out_5269878342405676638[222] = 0;
   out_5269878342405676638[223] = 0;
   out_5269878342405676638[224] = 0;
   out_5269878342405676638[225] = 0;
   out_5269878342405676638[226] = 0;
   out_5269878342405676638[227] = 0;
   out_5269878342405676638[228] = 1;
   out_5269878342405676638[229] = 0;
   out_5269878342405676638[230] = 0;
   out_5269878342405676638[231] = 0;
   out_5269878342405676638[232] = 0;
   out_5269878342405676638[233] = 0;
   out_5269878342405676638[234] = 0;
   out_5269878342405676638[235] = 0;
   out_5269878342405676638[236] = 0;
   out_5269878342405676638[237] = 0;
   out_5269878342405676638[238] = 0;
   out_5269878342405676638[239] = 0;
   out_5269878342405676638[240] = 0;
   out_5269878342405676638[241] = 0;
   out_5269878342405676638[242] = 0;
   out_5269878342405676638[243] = 0;
   out_5269878342405676638[244] = 0;
   out_5269878342405676638[245] = 0;
   out_5269878342405676638[246] = 0;
   out_5269878342405676638[247] = 1;
   out_5269878342405676638[248] = 0;
   out_5269878342405676638[249] = 0;
   out_5269878342405676638[250] = 0;
   out_5269878342405676638[251] = 0;
   out_5269878342405676638[252] = 0;
   out_5269878342405676638[253] = 0;
   out_5269878342405676638[254] = 0;
   out_5269878342405676638[255] = 0;
   out_5269878342405676638[256] = 0;
   out_5269878342405676638[257] = 0;
   out_5269878342405676638[258] = 0;
   out_5269878342405676638[259] = 0;
   out_5269878342405676638[260] = 0;
   out_5269878342405676638[261] = 0;
   out_5269878342405676638[262] = 0;
   out_5269878342405676638[263] = 0;
   out_5269878342405676638[264] = 0;
   out_5269878342405676638[265] = 0;
   out_5269878342405676638[266] = 1;
   out_5269878342405676638[267] = 0;
   out_5269878342405676638[268] = 0;
   out_5269878342405676638[269] = 0;
   out_5269878342405676638[270] = 0;
   out_5269878342405676638[271] = 0;
   out_5269878342405676638[272] = 0;
   out_5269878342405676638[273] = 0;
   out_5269878342405676638[274] = 0;
   out_5269878342405676638[275] = 0;
   out_5269878342405676638[276] = 0;
   out_5269878342405676638[277] = 0;
   out_5269878342405676638[278] = 0;
   out_5269878342405676638[279] = 0;
   out_5269878342405676638[280] = 0;
   out_5269878342405676638[281] = 0;
   out_5269878342405676638[282] = 0;
   out_5269878342405676638[283] = 0;
   out_5269878342405676638[284] = 0;
   out_5269878342405676638[285] = 1;
   out_5269878342405676638[286] = 0;
   out_5269878342405676638[287] = 0;
   out_5269878342405676638[288] = 0;
   out_5269878342405676638[289] = 0;
   out_5269878342405676638[290] = 0;
   out_5269878342405676638[291] = 0;
   out_5269878342405676638[292] = 0;
   out_5269878342405676638[293] = 0;
   out_5269878342405676638[294] = 0;
   out_5269878342405676638[295] = 0;
   out_5269878342405676638[296] = 0;
   out_5269878342405676638[297] = 0;
   out_5269878342405676638[298] = 0;
   out_5269878342405676638[299] = 0;
   out_5269878342405676638[300] = 0;
   out_5269878342405676638[301] = 0;
   out_5269878342405676638[302] = 0;
   out_5269878342405676638[303] = 0;
   out_5269878342405676638[304] = 1;
   out_5269878342405676638[305] = 0;
   out_5269878342405676638[306] = 0;
   out_5269878342405676638[307] = 0;
   out_5269878342405676638[308] = 0;
   out_5269878342405676638[309] = 0;
   out_5269878342405676638[310] = 0;
   out_5269878342405676638[311] = 0;
   out_5269878342405676638[312] = 0;
   out_5269878342405676638[313] = 0;
   out_5269878342405676638[314] = 0;
   out_5269878342405676638[315] = 0;
   out_5269878342405676638[316] = 0;
   out_5269878342405676638[317] = 0;
   out_5269878342405676638[318] = 0;
   out_5269878342405676638[319] = 0;
   out_5269878342405676638[320] = 0;
   out_5269878342405676638[321] = 0;
   out_5269878342405676638[322] = 0;
   out_5269878342405676638[323] = 1;
}
void h_4(double *state, double *unused, double *out_5252740634480818022) {
   out_5252740634480818022[0] = state[6] + state[9];
   out_5252740634480818022[1] = state[7] + state[10];
   out_5252740634480818022[2] = state[8] + state[11];
}
void H_4(double *state, double *unused, double *out_4177370700105145919) {
   out_4177370700105145919[0] = 0;
   out_4177370700105145919[1] = 0;
   out_4177370700105145919[2] = 0;
   out_4177370700105145919[3] = 0;
   out_4177370700105145919[4] = 0;
   out_4177370700105145919[5] = 0;
   out_4177370700105145919[6] = 1;
   out_4177370700105145919[7] = 0;
   out_4177370700105145919[8] = 0;
   out_4177370700105145919[9] = 1;
   out_4177370700105145919[10] = 0;
   out_4177370700105145919[11] = 0;
   out_4177370700105145919[12] = 0;
   out_4177370700105145919[13] = 0;
   out_4177370700105145919[14] = 0;
   out_4177370700105145919[15] = 0;
   out_4177370700105145919[16] = 0;
   out_4177370700105145919[17] = 0;
   out_4177370700105145919[18] = 0;
   out_4177370700105145919[19] = 0;
   out_4177370700105145919[20] = 0;
   out_4177370700105145919[21] = 0;
   out_4177370700105145919[22] = 0;
   out_4177370700105145919[23] = 0;
   out_4177370700105145919[24] = 0;
   out_4177370700105145919[25] = 1;
   out_4177370700105145919[26] = 0;
   out_4177370700105145919[27] = 0;
   out_4177370700105145919[28] = 1;
   out_4177370700105145919[29] = 0;
   out_4177370700105145919[30] = 0;
   out_4177370700105145919[31] = 0;
   out_4177370700105145919[32] = 0;
   out_4177370700105145919[33] = 0;
   out_4177370700105145919[34] = 0;
   out_4177370700105145919[35] = 0;
   out_4177370700105145919[36] = 0;
   out_4177370700105145919[37] = 0;
   out_4177370700105145919[38] = 0;
   out_4177370700105145919[39] = 0;
   out_4177370700105145919[40] = 0;
   out_4177370700105145919[41] = 0;
   out_4177370700105145919[42] = 0;
   out_4177370700105145919[43] = 0;
   out_4177370700105145919[44] = 1;
   out_4177370700105145919[45] = 0;
   out_4177370700105145919[46] = 0;
   out_4177370700105145919[47] = 1;
   out_4177370700105145919[48] = 0;
   out_4177370700105145919[49] = 0;
   out_4177370700105145919[50] = 0;
   out_4177370700105145919[51] = 0;
   out_4177370700105145919[52] = 0;
   out_4177370700105145919[53] = 0;
}
void h_10(double *state, double *unused, double *out_2540555907754834085) {
   out_2540555907754834085[0] = 9.8100000000000005*sin(state[1]) - state[4]*state[8] + state[5]*state[7] + state[12] + state[15];
   out_2540555907754834085[1] = -9.8100000000000005*sin(state[0])*cos(state[1]) + state[3]*state[8] - state[5]*state[6] + state[13] + state[16];
   out_2540555907754834085[2] = -9.8100000000000005*cos(state[0])*cos(state[1]) - state[3]*state[7] + state[4]*state[6] + state[14] + state[17];
}
void H_10(double *state, double *unused, double *out_6036582221660440235) {
   out_6036582221660440235[0] = 0;
   out_6036582221660440235[1] = 9.8100000000000005*cos(state[1]);
   out_6036582221660440235[2] = 0;
   out_6036582221660440235[3] = 0;
   out_6036582221660440235[4] = -state[8];
   out_6036582221660440235[5] = state[7];
   out_6036582221660440235[6] = 0;
   out_6036582221660440235[7] = state[5];
   out_6036582221660440235[8] = -state[4];
   out_6036582221660440235[9] = 0;
   out_6036582221660440235[10] = 0;
   out_6036582221660440235[11] = 0;
   out_6036582221660440235[12] = 1;
   out_6036582221660440235[13] = 0;
   out_6036582221660440235[14] = 0;
   out_6036582221660440235[15] = 1;
   out_6036582221660440235[16] = 0;
   out_6036582221660440235[17] = 0;
   out_6036582221660440235[18] = -9.8100000000000005*cos(state[0])*cos(state[1]);
   out_6036582221660440235[19] = 9.8100000000000005*sin(state[0])*sin(state[1]);
   out_6036582221660440235[20] = 0;
   out_6036582221660440235[21] = state[8];
   out_6036582221660440235[22] = 0;
   out_6036582221660440235[23] = -state[6];
   out_6036582221660440235[24] = -state[5];
   out_6036582221660440235[25] = 0;
   out_6036582221660440235[26] = state[3];
   out_6036582221660440235[27] = 0;
   out_6036582221660440235[28] = 0;
   out_6036582221660440235[29] = 0;
   out_6036582221660440235[30] = 0;
   out_6036582221660440235[31] = 1;
   out_6036582221660440235[32] = 0;
   out_6036582221660440235[33] = 0;
   out_6036582221660440235[34] = 1;
   out_6036582221660440235[35] = 0;
   out_6036582221660440235[36] = 9.8100000000000005*sin(state[0])*cos(state[1]);
   out_6036582221660440235[37] = 9.8100000000000005*sin(state[1])*cos(state[0]);
   out_6036582221660440235[38] = 0;
   out_6036582221660440235[39] = -state[7];
   out_6036582221660440235[40] = state[6];
   out_6036582221660440235[41] = 0;
   out_6036582221660440235[42] = state[4];
   out_6036582221660440235[43] = -state[3];
   out_6036582221660440235[44] = 0;
   out_6036582221660440235[45] = 0;
   out_6036582221660440235[46] = 0;
   out_6036582221660440235[47] = 0;
   out_6036582221660440235[48] = 0;
   out_6036582221660440235[49] = 0;
   out_6036582221660440235[50] = 1;
   out_6036582221660440235[51] = 0;
   out_6036582221660440235[52] = 0;
   out_6036582221660440235[53] = 1;
}
void h_13(double *state, double *unused, double *out_8438407194102923887) {
   out_8438407194102923887[0] = state[3];
   out_8438407194102923887[1] = state[4];
   out_8438407194102923887[2] = state[5];
}
void H_13(double *state, double *unused, double *out_7389644525437478720) {
   out_7389644525437478720[0] = 0;
   out_7389644525437478720[1] = 0;
   out_7389644525437478720[2] = 0;
   out_7389644525437478720[3] = 1;
   out_7389644525437478720[4] = 0;
   out_7389644525437478720[5] = 0;
   out_7389644525437478720[6] = 0;
   out_7389644525437478720[7] = 0;
   out_7389644525437478720[8] = 0;
   out_7389644525437478720[9] = 0;
   out_7389644525437478720[10] = 0;
   out_7389644525437478720[11] = 0;
   out_7389644525437478720[12] = 0;
   out_7389644525437478720[13] = 0;
   out_7389644525437478720[14] = 0;
   out_7389644525437478720[15] = 0;
   out_7389644525437478720[16] = 0;
   out_7389644525437478720[17] = 0;
   out_7389644525437478720[18] = 0;
   out_7389644525437478720[19] = 0;
   out_7389644525437478720[20] = 0;
   out_7389644525437478720[21] = 0;
   out_7389644525437478720[22] = 1;
   out_7389644525437478720[23] = 0;
   out_7389644525437478720[24] = 0;
   out_7389644525437478720[25] = 0;
   out_7389644525437478720[26] = 0;
   out_7389644525437478720[27] = 0;
   out_7389644525437478720[28] = 0;
   out_7389644525437478720[29] = 0;
   out_7389644525437478720[30] = 0;
   out_7389644525437478720[31] = 0;
   out_7389644525437478720[32] = 0;
   out_7389644525437478720[33] = 0;
   out_7389644525437478720[34] = 0;
   out_7389644525437478720[35] = 0;
   out_7389644525437478720[36] = 0;
   out_7389644525437478720[37] = 0;
   out_7389644525437478720[38] = 0;
   out_7389644525437478720[39] = 0;
   out_7389644525437478720[40] = 0;
   out_7389644525437478720[41] = 1;
   out_7389644525437478720[42] = 0;
   out_7389644525437478720[43] = 0;
   out_7389644525437478720[44] = 0;
   out_7389644525437478720[45] = 0;
   out_7389644525437478720[46] = 0;
   out_7389644525437478720[47] = 0;
   out_7389644525437478720[48] = 0;
   out_7389644525437478720[49] = 0;
   out_7389644525437478720[50] = 0;
   out_7389644525437478720[51] = 0;
   out_7389644525437478720[52] = 0;
   out_7389644525437478720[53] = 0;
}
void h_14(double *state, double *unused, double *out_1321799772692526943) {
   out_1321799772692526943[0] = state[6];
   out_1321799772692526943[1] = state[7];
   out_1321799772692526943[2] = state[8];
}
void H_14(double *state, double *unused, double *out_8140611556444630448) {
   out_8140611556444630448[0] = 0;
   out_8140611556444630448[1] = 0;
   out_8140611556444630448[2] = 0;
   out_8140611556444630448[3] = 0;
   out_8140611556444630448[4] = 0;
   out_8140611556444630448[5] = 0;
   out_8140611556444630448[6] = 1;
   out_8140611556444630448[7] = 0;
   out_8140611556444630448[8] = 0;
   out_8140611556444630448[9] = 0;
   out_8140611556444630448[10] = 0;
   out_8140611556444630448[11] = 0;
   out_8140611556444630448[12] = 0;
   out_8140611556444630448[13] = 0;
   out_8140611556444630448[14] = 0;
   out_8140611556444630448[15] = 0;
   out_8140611556444630448[16] = 0;
   out_8140611556444630448[17] = 0;
   out_8140611556444630448[18] = 0;
   out_8140611556444630448[19] = 0;
   out_8140611556444630448[20] = 0;
   out_8140611556444630448[21] = 0;
   out_8140611556444630448[22] = 0;
   out_8140611556444630448[23] = 0;
   out_8140611556444630448[24] = 0;
   out_8140611556444630448[25] = 1;
   out_8140611556444630448[26] = 0;
   out_8140611556444630448[27] = 0;
   out_8140611556444630448[28] = 0;
   out_8140611556444630448[29] = 0;
   out_8140611556444630448[30] = 0;
   out_8140611556444630448[31] = 0;
   out_8140611556444630448[32] = 0;
   out_8140611556444630448[33] = 0;
   out_8140611556444630448[34] = 0;
   out_8140611556444630448[35] = 0;
   out_8140611556444630448[36] = 0;
   out_8140611556444630448[37] = 0;
   out_8140611556444630448[38] = 0;
   out_8140611556444630448[39] = 0;
   out_8140611556444630448[40] = 0;
   out_8140611556444630448[41] = 0;
   out_8140611556444630448[42] = 0;
   out_8140611556444630448[43] = 0;
   out_8140611556444630448[44] = 1;
   out_8140611556444630448[45] = 0;
   out_8140611556444630448[46] = 0;
   out_8140611556444630448[47] = 0;
   out_8140611556444630448[48] = 0;
   out_8140611556444630448[49] = 0;
   out_8140611556444630448[50] = 0;
   out_8140611556444630448[51] = 0;
   out_8140611556444630448[52] = 0;
   out_8140611556444630448[53] = 0;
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
void pose_err_fun(double *nom_x, double *delta_x, double *out_6071308917799423822) {
  err_fun(nom_x, delta_x, out_6071308917799423822);
}
void pose_inv_err_fun(double *nom_x, double *true_x, double *out_4631015900791091455) {
  inv_err_fun(nom_x, true_x, out_4631015900791091455);
}
void pose_H_mod_fun(double *state, double *out_975147684933934816) {
  H_mod_fun(state, out_975147684933934816);
}
void pose_f_fun(double *state, double dt, double *out_6232888448044810422) {
  f_fun(state,  dt, out_6232888448044810422);
}
void pose_F_fun(double *state, double dt, double *out_5269878342405676638) {
  F_fun(state,  dt, out_5269878342405676638);
}
void pose_h_4(double *state, double *unused, double *out_5252740634480818022) {
  h_4(state, unused, out_5252740634480818022);
}
void pose_H_4(double *state, double *unused, double *out_4177370700105145919) {
  H_4(state, unused, out_4177370700105145919);
}
void pose_h_10(double *state, double *unused, double *out_2540555907754834085) {
  h_10(state, unused, out_2540555907754834085);
}
void pose_H_10(double *state, double *unused, double *out_6036582221660440235) {
  H_10(state, unused, out_6036582221660440235);
}
void pose_h_13(double *state, double *unused, double *out_8438407194102923887) {
  h_13(state, unused, out_8438407194102923887);
}
void pose_H_13(double *state, double *unused, double *out_7389644525437478720) {
  H_13(state, unused, out_7389644525437478720);
}
void pose_h_14(double *state, double *unused, double *out_1321799772692526943) {
  h_14(state, unused, out_1321799772692526943);
}
void pose_H_14(double *state, double *unused, double *out_8140611556444630448) {
  H_14(state, unused, out_8140611556444630448);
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
