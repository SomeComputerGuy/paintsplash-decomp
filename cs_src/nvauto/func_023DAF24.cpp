#include "paintsplash.h"
#include "Class_023DB9B0.h"
#include "g_globals.h"

static void func_023DAF24(Class_023DB9B0* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x023DAF24, void, arg0, arg1, arg2);
    u32 temp_r6_2;
    u32 temp_r6_4;
    u32 temp_r6_6;
    u32 temp_r6_8;
    u32 temp_r8;
    u32 temp_r8_2;
    u32 temp_r8_3;
    u32 temp_r9;
    s32 temp_r4;
    s32 temp_r4_10;
    s32 temp_r4_11;
    s32 temp_r4_12;
    s32 temp_r4_13;
    s32 temp_r4_14;
    s32 temp_r4_15;
    s32 temp_r4_16;
    s32 temp_r4_17;
    s32 temp_r4_18;
    s32 temp_r4_19;
    s32 temp_r4_20;
    s32 temp_r4_21;
    s32 temp_r4_22;
    s32 temp_r4_2;
    s32 temp_r4_3;
    s32 temp_r4_4;
    s32 temp_r4_5;
    s32 temp_r4_6;
    s32 temp_r4_7;
    s32 temp_r4_8;
    s32 temp_r4_9;
    s32 temp_r6;
    s32 temp_r6_3;
    s32 temp_r6_5;
    s32 temp_r6_7;
    s32 temp_r6_9;
    s32 temp_r7_5;
    s32 var_r28;
    s32 var_r28_10;
    s32 var_r28_11;
    s32 var_r28_12;
    s32 var_r28_13;
    s32 var_r28_14;
    s32 var_r28_15;
    s32 var_r28_16;
    s32 var_r28_17;
    s32 var_r28_18;
    s32 var_r28_19;
    s32 var_r28_20;
    s32 var_r28_21;
    s32 var_r28_22;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r28_4;
    s32 var_r28_5;
    s32 var_r28_6;
    s32 var_r28_7;
    s32 var_r28_8;
    s32 var_r28_9;
    u32 temp_r3;
    u32 temp_r3_10;
    u32 temp_r3_11;
    u32 temp_r3_12;
    u32 temp_r3_13;
    u32 temp_r3_14;
    u32 temp_r3_15;
    u32 temp_r3_16;
    u32 temp_r3_17;
    u32 temp_r3_18;
    u32 temp_r3_19;
    u32 temp_r3_20;
    u32 temp_r3_21;
    u32 temp_r3_22;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_r3_4;
    u32 temp_r3_5;
    u32 temp_r3_6;
    u32 temp_r3_7;
    u32 temp_r3_8;
    u32 temp_r3_9;
    u32 temp_r7;
    u32 temp_r7_2;
    u32 temp_r7_3;
    u32 temp_r7_4;
    u32 temp_r8_4;

    if ((arg2 != 0 || (s32)arg0->field_0xC.get() != 0) && arg1 != 0 && gabi::load<s32>(arg1 + 0x27C) != 0) {
        gabi::call<void>(0x02342828, arg1 + 0x2B8, 0x1004130C);
        temp_r4 = (s32)g_1012D840.get();
        if (temp_r4 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4);
        }
        var_r28 = 0;
        if ((s32)g_1012D84C.get() > 0) {
            do {
                temp_r3 = gabi::load<u32>(var_r28 * 4 + (s32)g_1012D844.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3, arg1, arg2);
                var_r28 += 1;
            } while (var_r28 < (s32)g_1012D84C.get());
        }
        if ((s32)g_1012D840.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_2 = (s32)g_1012DA90.get();
        if (temp_r4_2 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_2);
        }
        var_r28_2 = 0;
        if ((s32)g_1012DA9C.get() > 0) {
            do {
                temp_r6 = (s32)g_1012DA94.get();
                temp_r3_2 = gabi::load<u32>(var_r28_2 * 4 + temp_r6);
                temp_r7 = gabi::load<u32>(temp_r3_2 + 4);
                gabi::call_ptr<void>(gabi::load<u32>(temp_r7 + 0x1C), temp_r3_2, arg1, arg2, temp_r6, temp_r7);
                var_r28_2 += 1;
            } while (var_r28_2 < (s32)g_1012DA9C.get());
        }
        if ((s32)g_1012DA90.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_3 = (s32)g_1012DBC8.get();
        if (temp_r4_3 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_3);
        }
        var_r28_3 = 0;
        if ((s32)g_1012DBD4.get() > 0) {
            do {
                temp_r3_3 = gabi::load<u32>(var_r28_3 * 4 + (s32)g_1012DBCC.get());
                temp_r6_2 = gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_2, temp_r3_3, arg1, arg2, temp_r6_2);
                var_r28_3 += 1;
            } while (var_r28_3 < (s32)g_1012DBD4.get());
        }
        if ((s32)g_1012DBC8.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_4 = (s32)g_1012DC50.get();
        if (temp_r4_4 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_4);
        }
        var_r28_4 = 0;
        if ((s32)g_1012DC5C.get() > 0) {
            do {
                temp_r3_4 = gabi::load<u32>(var_r28_4 * 4 + (s32)g_1012DC54.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x1C), temp_r3_4, arg1, arg2);
                var_r28_4 += 1;
            } while (var_r28_4 < (s32)g_1012DC5C.get());
        }
        if ((s32)g_1012DC50.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_5 = (s32)g_1012DC88.get();
        if (temp_r4_5 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_5);
        }
        var_r28_5 = 0;
        if ((s32)g_1012DC94.get() > 0) {
            do {
                temp_r3_5 = gabi::load<u32>(var_r28_5 * 4 + (s32)g_1012DC8C.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x1C), temp_r3_5, arg1, arg2);
                var_r28_5 += 1;
            } while (var_r28_5 < (s32)g_1012DC94.get());
        }
        if ((s32)g_1012DC88.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_6 = (s32)g_1012E384.get();
        if (temp_r4_6 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_6);
        }
        var_r28_6 = 0;
        if ((s32)g_1012E390.get() > 0) {
            do {
                temp_r6_3 = (s32)g_1012E388.get();
                temp_r3_6 = gabi::load<u32>(var_r28_6 * 4 + temp_r6_3);
                temp_r7_2 = gabi::load<u32>(temp_r3_6 + 4);
                temp_r8 = gabi::load<u32>(temp_r7_2 + 0x1C);
                gabi::call_ptr<void>(temp_r8, temp_r3_6, arg1, arg2, temp_r6_3, temp_r7_2, temp_r8);
                var_r28_6 += 1;
            } while (var_r28_6 < (s32)g_1012E390.get());
        }
        if ((s32)g_1012E384.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_7 = (s32)g_1012DCE8.get();
        if (temp_r4_7 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_7);
        }
        var_r28_7 = 0;
        if ((s32)g_1012DCF4.get() > 0) {
            do {
                temp_r3_7 = gabi::load<u32>(var_r28_7 * 4 + (s32)g_1012DCEC.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 4) + 0x1C), temp_r3_7, arg1, arg2);
                var_r28_7 += 1;
            } while (var_r28_7 < (s32)g_1012DCF4.get());
        }
        if ((s32)g_1012DCE8.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_8 = (s32)g_1012DD70.get();
        if (temp_r4_8 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_8);
        }
        var_r28_8 = 0;
        if ((s32)g_1012DD7C.get() > 0) {
            do {
                temp_r3_8 = gabi::load<u32>(var_r28_8 * 4 + (s32)g_1012DD74.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 4) + 0x1C), temp_r3_8, arg1, arg2);
                var_r28_8 += 1;
            } while (var_r28_8 < (s32)g_1012DD7C.get());
        }
        if ((s32)g_1012DD70.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_9 = (s32)g_1012DDA8.get();
        if (temp_r4_9 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_9);
        }
        var_r28_9 = 0;
        if ((s32)g_1012DDB4.get() > 0) {
            do {
                temp_r3_9 = gabi::load<u32>(var_r28_9 * 4 + (s32)g_1012DDAC.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_9 + 4) + 0x1C), temp_r3_9, arg1, arg2);
                var_r28_9 += 1;
            } while (var_r28_9 < (s32)g_1012DDB4.get());
        }
        if ((s32)g_1012DDA8.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_10 = (s32)g_1012D5F0.get();
        if (temp_r4_10 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_10);
        }
        var_r28_10 = 0;
        if ((s32)g_1012D5FC.get() > 0) {
            do {
                temp_r3_10 = gabi::load<u32>(var_r28_10 * 4 + (s32)g_1012D5F4.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_10 + 4) + 0x1C), temp_r3_10, arg1, arg2);
                var_r28_10 += 1;
            } while (var_r28_10 < (s32)g_1012D5FC.get());
        }
        if ((s32)g_1012D5F0.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_11 = (s32)g_1012D710.get();
        if (temp_r4_11 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_11);
        }
        var_r28_11 = 0;
        if ((s32)g_1012D71C.get() > 0) {
            do {
                temp_r3_11 = gabi::load<u32>(var_r28_11 * 4 + (s32)g_1012D714.get());
                temp_r6_4 = gabi::load<u32>(gabi::load<u32>(temp_r3_11 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_4, temp_r3_11, arg1, arg2, temp_r6_4);
                var_r28_11 += 1;
            } while (var_r28_11 < (s32)g_1012D71C.get());
        }
        if ((s32)g_1012D710.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_12 = (s32)g_1012D650.get();
        if (temp_r4_12 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_12);
        }
        var_r28_12 = 0;
        if ((s32)g_1012D65C.get() > 0) {
            do {
                temp_r3_12 = gabi::load<u32>(var_r28_12 * 4 + (s32)g_1012D654.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_12 + 4) + 0x1C), temp_r3_12, arg1, arg2);
                var_r28_12 += 1;
            } while (var_r28_12 < (s32)g_1012D65C.get());
        }
        if ((s32)g_1012D650.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_13 = (s32)g_1012D770.get();
        if (temp_r4_13 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_13);
        }
        var_r28_13 = 0;
        if ((s32)g_1012D77C.get() > 0) {
            do {
                temp_r3_13 = gabi::load<u32>(var_r28_13 * 4 + (s32)g_1012D774.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_13 + 4) + 0x1C), temp_r3_13, arg1, arg2);
                var_r28_13 += 1;
            } while (var_r28_13 < (s32)g_1012D77C.get());
        }
        if ((s32)g_1012D770.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_14 = (s32)g_1012D6B0.get();
        if (temp_r4_14 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_14);
        }
        var_r28_14 = 0;
        if ((s32)g_1012D6BC.get() > 0) {
            do {
                temp_r6_5 = (s32)g_1012D6B4.get();
                temp_r3_14 = gabi::load<u32>(var_r28_14 * 4 + temp_r6_5);
                temp_r7_3 = gabi::load<u32>(temp_r3_14 + 4);
                temp_r8_2 = gabi::load<u32>(temp_r7_3 + 0x1C);
                gabi::call_ptr<void>(temp_r8_2, temp_r3_14, arg1, arg2, temp_r6_5, temp_r7_3, temp_r8_2);
                var_r28_14 += 1;
            } while (var_r28_14 < (s32)g_1012D6BC.get());
        }
        if ((s32)g_1012D6B0.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_15 = (s32)g_1012D7A8.get();
        if (temp_r4_15 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_15);
        }
        var_r28_15 = 0;
        if ((s32)g_1012D7B4.get() > 0) {
            do {
                temp_r3_15 = gabi::load<u32>(var_r28_15 * 4 + (s32)g_1012D7AC.get());
                temp_r6_6 = gabi::load<u32>(gabi::load<u32>(temp_r3_15 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_6, temp_r3_15, arg1, arg2, temp_r6_6);
                var_r28_15 += 1;
            } while (var_r28_15 < (s32)g_1012D7B4.get());
        }
        if ((s32)g_1012D7A8.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_16 = (s32)g_1012D808.get();
        if (temp_r4_16 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_16);
        }
        var_r28_16 = 0;
        if ((s32)g_1012D814.get() > 0) {
            do {
                temp_r3_16 = gabi::load<u32>(var_r28_16 * 4 + (s32)g_1012D80C.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_16 + 4) + 0x1C), temp_r3_16, arg1, arg2);
                var_r28_16 += 1;
            } while (var_r28_16 < (s32)g_1012D814.get());
        }
        if ((s32)g_1012D808.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_17 = (s32)g_1012DDE0.get();
        if (temp_r4_17 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_17);
        }
        var_r28_17 = 0;
        if ((s32)g_1012DDEC.get() > 0) {
            do {
                temp_r3_17 = gabi::load<u32>(var_r28_17 * 4 + (s32)g_1012DDE4.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_17 + 4) + 0x1C), temp_r3_17, arg1, arg2);
                var_r28_17 += 1;
            } while (var_r28_17 < (s32)g_1012DDEC.get());
        }
        if ((s32)g_1012DDE0.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_18 = (s32)g_1012E0B0.get();
        if (temp_r4_18 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_18);
        }
        var_r28_18 = 0;
        if ((s32)g_1012E0BC.get() > 0) {
            do {
                temp_r6_7 = (s32)g_1012E0B4.get();
                temp_r3_18 = gabi::load<u32>(var_r28_18 * 4 + temp_r6_7);
                temp_r7_4 = gabi::load<u32>(temp_r3_18 + 4);
                temp_r8_3 = gabi::load<u32>(temp_r7_4 + 0x1C);
                gabi::call_ptr<void>(temp_r8_3, temp_r3_18, arg1, arg2, temp_r6_7, temp_r7_4, temp_r8_3);
                var_r28_18 += 1;
            } while (var_r28_18 < (s32)g_1012E0BC.get());
        }
        if ((s32)g_1012E0B0.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_19 = (s32)g_1012E050.get();
        if (temp_r4_19 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_19);
        }
        var_r28_19 = 0;
        if ((s32)g_1012E05C.get() > 0) {
            do {
                temp_r3_19 = gabi::load<u32>(var_r28_19 * 4 + (s32)g_1012E054.get());
                temp_r6_8 = gabi::load<u32>(gabi::load<u32>(temp_r3_19 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_8, temp_r3_19, arg1, arg2, temp_r6_8);
                var_r28_19 += 1;
            } while (var_r28_19 < (s32)g_1012E05C.get());
        }
        if ((s32)g_1012E050.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_20 = (s32)g_1012DE90.get();
        if (temp_r4_20 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_20);
        }
        var_r28_20 = 0;
        if ((s32)g_1012DE9C.get() > 0) {
            do {
                temp_r3_20 = gabi::load<u32>(var_r28_20 * 4 + (s32)g_1012DE94.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_20 + 4) + 0x1C), temp_r3_20, arg1, arg2);
                var_r28_20 += 1;
            } while (var_r28_20 < (s32)g_1012DE9C.get());
        }
        if ((s32)g_1012DE90.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_21 = (s32)g_1012DF18.get();
        if (temp_r4_21 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_21);
        }
        var_r28_21 = 0;
        if ((s32)g_1012DF24.get() > 0) {
            do {
                temp_r3_21 = gabi::load<u32>(var_r28_21 * 4 + (s32)g_1012DF1C.get());
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_21 + 4) + 0x1C), temp_r3_21, arg1, arg2);
                var_r28_21 += 1;
            } while (var_r28_21 < (s32)g_1012DF24.get());
        }
        if ((s32)g_1012DF18.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_22 = (s32)g_1012DF78.get();
        if (temp_r4_22 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_22);
        }
        var_r28_22 = 0;
        if ((s32)g_1012DF84.get() > 0) {
            do {
                temp_r7_5 = (s32)g_1012DF7C.get(); temp_r6_9 = var_r28_22 * 4;
                temp_r3_22 = gabi::load<u32>(temp_r6_9 + temp_r7_5);
                temp_r8_4 = gabi::load<u32>(temp_r3_22 + 4);
                temp_r9 = gabi::load<u32>(temp_r8_4 + 0x1C);
                gabi::call_ptr<void>(temp_r9, temp_r3_22, arg1, arg2, temp_r6_9, temp_r7_5, temp_r8_4, temp_r9);
                var_r28_22 += 1;
            } while (var_r28_22 < (s32)g_1012DF84.get());
        }
        if ((s32)g_1012DF78.get() != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        gabi::call<void>(0x02342944, arg1 + 0x2B8);
        if (arg2 == 0) {
            gabi::call<void>(0x02342D24, arg1);
        }
    }
}

VERIFY(0x023DAF24, func_023DAF24);
