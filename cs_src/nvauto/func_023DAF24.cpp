#include "paintsplash.h"

static void func_023DAF24(s32 arg0, s32 arg1, s32 arg2)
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

    if ((arg2 != 0 || gabi::load<s32>(arg0 + 0xC) != 0) && arg1 != 0 && gabi::load<s32>(arg1 + 0x27C) != 0) {
        gabi::call<void>(0x02342828, arg1 + 0x2B8, 0x1004130C);
        temp_r4 = gabi::load<s32>(0x1012D840u);
        if (temp_r4 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4);
        }
        var_r28 = 0;
        if (gabi::load<s32>(0x1012D84Cu) > 0) {
            do {
                temp_r3 = gabi::load<u32>(var_r28 * 4 + gabi::load<s32>(0x1012D844u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x1C), temp_r3, arg1, arg2);
                var_r28 += 1;
            } while (var_r28 < gabi::load<s32>(0x1012D84Cu));
        }
        if (gabi::load<s32>(0x1012D840u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_2 = gabi::load<s32>(0x1012DA90u);
        if (temp_r4_2 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_2);
        }
        var_r28_2 = 0;
        if (gabi::load<s32>(0x1012DA9Cu) > 0) {
            do {
                temp_r6 = gabi::load<s32>(0x1012DA94u);
                temp_r3_2 = gabi::load<u32>(var_r28_2 * 4 + temp_r6);
                temp_r7 = gabi::load<u32>(temp_r3_2 + 4);
                gabi::call_ptr<void>(gabi::load<u32>(temp_r7 + 0x1C), temp_r3_2, arg1, arg2, temp_r6, temp_r7);
                var_r28_2 += 1;
            } while (var_r28_2 < gabi::load<s32>(0x1012DA9Cu));
        }
        if (gabi::load<s32>(0x1012DA90u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_3 = gabi::load<s32>(0x1012DBC8u);
        if (temp_r4_3 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_3);
        }
        var_r28_3 = 0;
        if (gabi::load<s32>(0x1012DBD4u) > 0) {
            do {
                temp_r3_3 = gabi::load<u32>(var_r28_3 * 4 + gabi::load<s32>(0x1012DBCCu));
                temp_r6_2 = gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_2, temp_r3_3, arg1, arg2, temp_r6_2);
                var_r28_3 += 1;
            } while (var_r28_3 < gabi::load<s32>(0x1012DBD4u));
        }
        if (gabi::load<s32>(0x1012DBC8u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_4 = gabi::load<s32>(0x1012DC50u);
        if (temp_r4_4 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_4);
        }
        var_r28_4 = 0;
        if (gabi::load<s32>(0x1012DC5Cu) > 0) {
            do {
                temp_r3_4 = gabi::load<u32>(var_r28_4 * 4 + gabi::load<s32>(0x1012DC54u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_4 + 4) + 0x1C), temp_r3_4, arg1, arg2);
                var_r28_4 += 1;
            } while (var_r28_4 < gabi::load<s32>(0x1012DC5Cu));
        }
        if (gabi::load<s32>(0x1012DC50u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_5 = gabi::load<s32>(0x1012DC88u);
        if (temp_r4_5 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_5);
        }
        var_r28_5 = 0;
        if (gabi::load<s32>(0x1012DC94u) > 0) {
            do {
                temp_r3_5 = gabi::load<u32>(var_r28_5 * 4 + gabi::load<s32>(0x1012DC8Cu));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_5 + 4) + 0x1C), temp_r3_5, arg1, arg2);
                var_r28_5 += 1;
            } while (var_r28_5 < gabi::load<s32>(0x1012DC94u));
        }
        if (gabi::load<s32>(0x1012DC88u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_6 = gabi::load<s32>(0x1012E384u);
        if (temp_r4_6 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_6);
        }
        var_r28_6 = 0;
        if (gabi::load<s32>(0x1012E390u) > 0) {
            do {
                temp_r6_3 = gabi::load<s32>(0x1012E388u);
                temp_r3_6 = gabi::load<u32>(var_r28_6 * 4 + temp_r6_3);
                temp_r7_2 = gabi::load<u32>(temp_r3_6 + 4);
                temp_r8 = gabi::load<u32>(temp_r7_2 + 0x1C);
                gabi::call_ptr<void>(temp_r8, temp_r3_6, arg1, arg2, temp_r6_3, temp_r7_2, temp_r8);
                var_r28_6 += 1;
            } while (var_r28_6 < gabi::load<s32>(0x1012E390u));
        }
        if (gabi::load<s32>(0x1012E384u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_7 = gabi::load<s32>(0x1012DCE8u);
        if (temp_r4_7 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_7);
        }
        var_r28_7 = 0;
        if (gabi::load<s32>(0x1012DCF4u) > 0) {
            do {
                temp_r3_7 = gabi::load<u32>(var_r28_7 * 4 + gabi::load<s32>(0x1012DCECu));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_7 + 4) + 0x1C), temp_r3_7, arg1, arg2);
                var_r28_7 += 1;
            } while (var_r28_7 < gabi::load<s32>(0x1012DCF4u));
        }
        if (gabi::load<s32>(0x1012DCE8u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_8 = gabi::load<s32>(0x1012DD70u);
        if (temp_r4_8 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_8);
        }
        var_r28_8 = 0;
        if (gabi::load<s32>(0x1012DD7Cu) > 0) {
            do {
                temp_r3_8 = gabi::load<u32>(var_r28_8 * 4 + gabi::load<s32>(0x1012DD74u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_8 + 4) + 0x1C), temp_r3_8, arg1, arg2);
                var_r28_8 += 1;
            } while (var_r28_8 < gabi::load<s32>(0x1012DD7Cu));
        }
        if (gabi::load<s32>(0x1012DD70u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_9 = gabi::load<s32>(0x1012DDA8u);
        if (temp_r4_9 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_9);
        }
        var_r28_9 = 0;
        if (gabi::load<s32>(0x1012DDB4u) > 0) {
            do {
                temp_r3_9 = gabi::load<u32>(var_r28_9 * 4 + gabi::load<s32>(0x1012DDACu));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_9 + 4) + 0x1C), temp_r3_9, arg1, arg2);
                var_r28_9 += 1;
            } while (var_r28_9 < gabi::load<s32>(0x1012DDB4u));
        }
        if (gabi::load<s32>(0x1012DDA8u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_10 = gabi::load<s32>(0x1012D5F0u);
        if (temp_r4_10 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_10);
        }
        var_r28_10 = 0;
        if (gabi::load<s32>(0x1012D5FCu) > 0) {
            do {
                temp_r3_10 = gabi::load<u32>(var_r28_10 * 4 + gabi::load<s32>(0x1012D5F4u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_10 + 4) + 0x1C), temp_r3_10, arg1, arg2);
                var_r28_10 += 1;
            } while (var_r28_10 < gabi::load<s32>(0x1012D5FCu));
        }
        if (gabi::load<s32>(0x1012D5F0u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_11 = gabi::load<s32>(0x1012D710u);
        if (temp_r4_11 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_11);
        }
        var_r28_11 = 0;
        if (gabi::load<s32>(0x1012D71Cu) > 0) {
            do {
                temp_r3_11 = gabi::load<u32>(var_r28_11 * 4 + gabi::load<s32>(0x1012D714u));
                temp_r6_4 = gabi::load<u32>(gabi::load<u32>(temp_r3_11 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_4, temp_r3_11, arg1, arg2, temp_r6_4);
                var_r28_11 += 1;
            } while (var_r28_11 < gabi::load<s32>(0x1012D71Cu));
        }
        if (gabi::load<s32>(0x1012D710u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_12 = gabi::load<s32>(0x1012D650u);
        if (temp_r4_12 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_12);
        }
        var_r28_12 = 0;
        if (gabi::load<s32>(0x1012D65Cu) > 0) {
            do {
                temp_r3_12 = gabi::load<u32>(var_r28_12 * 4 + gabi::load<s32>(0x1012D654u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_12 + 4) + 0x1C), temp_r3_12, arg1, arg2);
                var_r28_12 += 1;
            } while (var_r28_12 < gabi::load<s32>(0x1012D65Cu));
        }
        if (gabi::load<s32>(0x1012D650u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_13 = gabi::load<s32>(0x1012D770u);
        if (temp_r4_13 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_13);
        }
        var_r28_13 = 0;
        if (gabi::load<s32>(0x1012D77Cu) > 0) {
            do {
                temp_r3_13 = gabi::load<u32>(var_r28_13 * 4 + gabi::load<s32>(0x1012D774u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_13 + 4) + 0x1C), temp_r3_13, arg1, arg2);
                var_r28_13 += 1;
            } while (var_r28_13 < gabi::load<s32>(0x1012D77Cu));
        }
        if (gabi::load<s32>(0x1012D770u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_14 = gabi::load<s32>(0x1012D6B0u);
        if (temp_r4_14 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_14);
        }
        var_r28_14 = 0;
        if (gabi::load<s32>(0x1012D6BCu) > 0) {
            do {
                temp_r6_5 = gabi::load<s32>(0x1012D6B4u);
                temp_r3_14 = gabi::load<u32>(var_r28_14 * 4 + temp_r6_5);
                temp_r7_3 = gabi::load<u32>(temp_r3_14 + 4);
                temp_r8_2 = gabi::load<u32>(temp_r7_3 + 0x1C);
                gabi::call_ptr<void>(temp_r8_2, temp_r3_14, arg1, arg2, temp_r6_5, temp_r7_3, temp_r8_2);
                var_r28_14 += 1;
            } while (var_r28_14 < gabi::load<s32>(0x1012D6BCu));
        }
        if (gabi::load<s32>(0x1012D6B0u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_15 = gabi::load<s32>(0x1012D7A8u);
        if (temp_r4_15 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_15);
        }
        var_r28_15 = 0;
        if (gabi::load<s32>(0x1012D7B4u) > 0) {
            do {
                temp_r3_15 = gabi::load<u32>(var_r28_15 * 4 + gabi::load<s32>(0x1012D7ACu));
                temp_r6_6 = gabi::load<u32>(gabi::load<u32>(temp_r3_15 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_6, temp_r3_15, arg1, arg2, temp_r6_6);
                var_r28_15 += 1;
            } while (var_r28_15 < gabi::load<s32>(0x1012D7B4u));
        }
        if (gabi::load<s32>(0x1012D7A8u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_16 = gabi::load<s32>(0x1012D808u);
        if (temp_r4_16 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_16);
        }
        var_r28_16 = 0;
        if (gabi::load<s32>(0x1012D814u) > 0) {
            do {
                temp_r3_16 = gabi::load<u32>(var_r28_16 * 4 + gabi::load<s32>(0x1012D80Cu));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_16 + 4) + 0x1C), temp_r3_16, arg1, arg2);
                var_r28_16 += 1;
            } while (var_r28_16 < gabi::load<s32>(0x1012D814u));
        }
        if (gabi::load<s32>(0x1012D808u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_17 = gabi::load<s32>(0x1012DDE0u);
        if (temp_r4_17 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_17);
        }
        var_r28_17 = 0;
        if (gabi::load<s32>(0x1012DDECu) > 0) {
            do {
                temp_r3_17 = gabi::load<u32>(var_r28_17 * 4 + gabi::load<s32>(0x1012DDE4u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_17 + 4) + 0x1C), temp_r3_17, arg1, arg2);
                var_r28_17 += 1;
            } while (var_r28_17 < gabi::load<s32>(0x1012DDECu));
        }
        if (gabi::load<s32>(0x1012DDE0u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_18 = gabi::load<s32>(0x1012E0B0u);
        if (temp_r4_18 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_18);
        }
        var_r28_18 = 0;
        if (gabi::load<s32>(0x1012E0BCu) > 0) {
            do {
                temp_r6_7 = gabi::load<s32>(0x1012E0B4u);
                temp_r3_18 = gabi::load<u32>(var_r28_18 * 4 + temp_r6_7);
                temp_r7_4 = gabi::load<u32>(temp_r3_18 + 4);
                temp_r8_3 = gabi::load<u32>(temp_r7_4 + 0x1C);
                gabi::call_ptr<void>(temp_r8_3, temp_r3_18, arg1, arg2, temp_r6_7, temp_r7_4, temp_r8_3);
                var_r28_18 += 1;
            } while (var_r28_18 < gabi::load<s32>(0x1012E0BCu));
        }
        if (gabi::load<s32>(0x1012E0B0u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_19 = gabi::load<s32>(0x1012E050u);
        if (temp_r4_19 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_19);
        }
        var_r28_19 = 0;
        if (gabi::load<s32>(0x1012E05Cu) > 0) {
            do {
                temp_r3_19 = gabi::load<u32>(var_r28_19 * 4 + gabi::load<s32>(0x1012E054u));
                temp_r6_8 = gabi::load<u32>(gabi::load<u32>(temp_r3_19 + 4) + 0x1C);
                gabi::call_ptr<void>(temp_r6_8, temp_r3_19, arg1, arg2, temp_r6_8);
                var_r28_19 += 1;
            } while (var_r28_19 < gabi::load<s32>(0x1012E05Cu));
        }
        if (gabi::load<s32>(0x1012E050u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_20 = gabi::load<s32>(0x1012DE90u);
        if (temp_r4_20 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_20);
        }
        var_r28_20 = 0;
        if (gabi::load<s32>(0x1012DE9Cu) > 0) {
            do {
                temp_r3_20 = gabi::load<u32>(var_r28_20 * 4 + gabi::load<s32>(0x1012DE94u));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_20 + 4) + 0x1C), temp_r3_20, arg1, arg2);
                var_r28_20 += 1;
            } while (var_r28_20 < gabi::load<s32>(0x1012DE9Cu));
        }
        if (gabi::load<s32>(0x1012DE90u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_21 = gabi::load<s32>(0x1012DF18u);
        if (temp_r4_21 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_21);
        }
        var_r28_21 = 0;
        if (gabi::load<s32>(0x1012DF24u) > 0) {
            do {
                temp_r3_21 = gabi::load<u32>(var_r28_21 * 4 + gabi::load<s32>(0x1012DF1Cu));
                gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_21 + 4) + 0x1C), temp_r3_21, arg1, arg2);
                var_r28_21 += 1;
            } while (var_r28_21 < gabi::load<s32>(0x1012DF24u));
        }
        if (gabi::load<s32>(0x1012DF18u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        temp_r4_22 = gabi::load<s32>(0x1012DF78u);
        if (temp_r4_22 != 0) {
            gabi::call<void>(0x02342828, arg1 + 0x2B8, temp_r4_22);
        }
        var_r28_22 = 0;
        if (gabi::load<s32>(0x1012DF84u) > 0) {
            do {
                temp_r7_5 = gabi::load<s32>(0x1012DF7Cu); temp_r6_9 = var_r28_22 * 4;
                temp_r3_22 = gabi::load<u32>(temp_r6_9 + temp_r7_5);
                temp_r8_4 = gabi::load<u32>(temp_r3_22 + 4);
                temp_r9 = gabi::load<u32>(temp_r8_4 + 0x1C);
                gabi::call_ptr<void>(temp_r9, temp_r3_22, arg1, arg2, temp_r6_9, temp_r7_5, temp_r8_4, temp_r9);
                var_r28_22 += 1;
            } while (var_r28_22 < gabi::load<s32>(0x1012DF84u));
        }
        if (gabi::load<s32>(0x1012DF78u) != 0) {
            gabi::call<void>(0x02342944, arg1 + 0x2B8);
        }
        gabi::call<void>(0x02342944, arg1 + 0x2B8);
        if (arg2 == 0) {
            gabi::call<void>(0x02342D24, arg1);
        }
    }
}

VERIFY(0x023DAF24, func_023DAF24);
