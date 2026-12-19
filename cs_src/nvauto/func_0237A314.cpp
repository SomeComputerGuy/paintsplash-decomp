#include "paintsplash.h"
#include "Class_0237A314.h"

struct Frame_0237A314 {
    u8 sp8[0x4];
    u8 spC[0x8];
};

static void func_0237A314(Class_0237A314* arg0)
{
    PAINTSPLASH_FUNC(0x0237A314, void, arg0);
    gabi::Local<Frame_0237A314> frame;
    s32 temp_r27;
    s32 temp_r27_2;
    s32 temp_r28;
    s32 temp_r28_2;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;
    s32 temp_r3_4;
    s32 var_r27;
    s32 var_r28;
    s32 var_r28_2;
    s32 var_r28_3;
    s32 var_r31;
    s32 var_r31_2;
    s32 var_r31_3;
    s32 var_r31_4;
    s32 var_r3;
    s32 var_r3_2;
    s32 var_r3_3;
    s32 var_r4;
    s32 var_r8;
    s32 callRet0;
    s32 callRet1;
    s32 callRet2;
    s32 callRet3;

    if ((s32)arg0->field_0x74.get() == 0) {
        gabi::store<s32>(gabi::ea(frame.get()->sp8), 0);
        var_r3 = gabi::call<s32>(0x02413E40, 0x58, 4, 0x6C697665);
        if (var_r3 != 0) {
            var_r3 = gabi::call<s32>(0x023B385C, var_r3, gabi::ea(arg0), (s32)gabi::ea(frame.get()->sp8));
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r3);
        gabi::call<void>(0x02414A6C, gabi::ea(arg0) + 0x80, var_r3);
        callRet0 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80);
        gabi::call<void>(0x023778A0, callRet0, 0x1003B9EC);
        temp_r28 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80);
        temp_r3 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (temp_r3 != 0) {
            gabi::call<void>(0x0237776C, temp_r3, gabi::ea(arg0));
            gabi::store<s32>(temp_r3 + 0x24, 0x1003B864); gabi::store<s32>(temp_r3 + 0x28, temp_r28); gabi::store<s32>(temp_r3 + 0x10, 0x36);
            gabi::call<void>(0x0237A164, gabi::ea(arg0), temp_r3);
            var_r28 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80);
            var_r31 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
            if (var_r31 == 0) {
                goto block_9;
            }
            goto block_7;
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), 0);
        var_r28 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x80);
        var_r31 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r31 != 0) {
block_7:
            gabi::call<void>(0x0237776C, var_r31, gabi::ea(arg0));
            gabi::store<s32>(var_r31 + 0x24, 0x1003B864); gabi::store<s32>(var_r31 + 0x28, var_r28); gabi::store<s32>(var_r31 + 0x10, 0x4F);
            gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r31);
            gabi::store<s32>(gabi::ea(frame.get()->spC), 1);
            var_r3_2 = gabi::call<s32>(0x02413E40, 0x58, 4, 0x6C697665);
            if (var_r3_2 == 0) {
            } else {
                goto block_10;
            }
        } else {
block_9:
            gabi::call<void>(0x0237A164, gabi::ea(arg0), 0);
            gabi::store<s32>(gabi::ea(frame.get()->spC), 1);
            var_r3_2 = gabi::call<s32>(0x02413E40, 0x58, 4, 0x6C697665);
            if (var_r3_2 != 0) {
block_10:
                var_r3_2 = gabi::call<s32>(0x023B385C, var_r3_2, gabi::ea(arg0), (s32)gabi::ea(frame.get()->spC));
            }
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r3_2);
        gabi::call<void>(0x02414A6C, gabi::ea(arg0) + 0x88, var_r3_2);
        callRet1 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88);
        gabi::call<void>(0x023778A0, callRet1, 0x1003BA00);
        temp_r28_2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88);
        temp_r3_2 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (temp_r3_2 != 0) {
            gabi::call<void>(0x0237776C, temp_r3_2, gabi::ea(arg0));
            gabi::store<s32>(temp_r3_2 + 0x24, 0x1003B864); gabi::store<s32>(temp_r3_2 + 0x28, temp_r28_2); gabi::store<s32>(temp_r3_2 + 0x10, 0x36);
            gabi::call<void>(0x0237A164, gabi::ea(arg0), temp_r3_2);
            var_r28_2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88);
            var_r31_2 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
            if (var_r31_2 == 0) {
                goto block_17;
            }
            goto block_15;
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), 0);
        var_r28_2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x88);
        var_r31_2 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r31_2 != 0) {
block_15:
            gabi::call<void>(0x0237776C, var_r31_2, gabi::ea(arg0));
            gabi::store<s32>(var_r31_2 + 0x24, 0x1003B864); gabi::store<s32>(var_r31_2 + 0x28, var_r28_2); gabi::store<s32>(var_r31_2 + 0x10, 0x4F);
            gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r31_2);
            var_r3_3 = gabi::call<s32>(0x02413E40, 0x74, 4, 0x6C697665);
            if (var_r3_3 == 0) {
            } else {
                goto block_18;
            }
        } else {
block_17:
            gabi::call<void>(0x0237A164, gabi::ea(arg0), 0);
            var_r3_3 = gabi::call<s32>(0x02413E40, 0x74, 4, 0x6C697665);
            if (var_r3_3 != 0) {
block_18:
                var_r3_3 = gabi::call<s32>(0x0238AB18, var_r3_3, gabi::ea(arg0));
            }
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r3_3);
        gabi::call<void>(0x02414A6C, gabi::ea(arg0) + 0x90, var_r3_3);
        callRet2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90);
        gabi::call<void>(0x023778A0, callRet2, 0x1003B9DC);
        temp_r27 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90);
        temp_r3_3 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (temp_r3_3 != 0) {
            gabi::call<void>(0x0237776C, temp_r3_3, gabi::ea(arg0));
            gabi::store<s32>(temp_r3_3 + 0x24, 0x1003B914); gabi::store<s32>(temp_r3_3 + 0x28, temp_r27); gabi::store<s32>(temp_r3_3 + 0x10, 0x36);
            gabi::call<void>(0x0237A164, gabi::ea(arg0), temp_r3_3);
            var_r27 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90);
            var_r31_3 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
            if (var_r31_3 == 0) {
                goto block_25;
            }
            goto block_23;
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), 0);
        var_r27 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0x90);
        var_r31_3 = gabi::call<s32>(0x02413E40, 0x2C, 4, 0x6C697665);
        if (var_r31_3 != 0) {
block_23:
            gabi::call<void>(0x0237776C, var_r31_3, gabi::ea(arg0));
            gabi::store<s32>(var_r31_3 + 0x24, 0x1003B914); gabi::store<s32>(var_r31_3 + 0x28, var_r27); gabi::store<s32>(var_r31_3 + 0x10, 0x4F);
            gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r31_3);
            var_r8 = gabi::call<s32>(0x02413E40, 0x58, 4, 0x6C697665);
            if (var_r8 == 0) {
            } else {
                goto block_26;
            }
        } else {
block_25:
            gabi::call<void>(0x0237A164, gabi::ea(arg0), 0);
            var_r8 = gabi::call<s32>(0x02413E40, 0x58, 4, 0x6C697665);
            if (var_r8 != 0) {
block_26:
                var_r8 = gabi::call<s32>(0x023BD214, var_r8, gabi::ea(arg0));
            }
        }
        gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r8);
        gabi::call<void>(0x02414A6C, gabi::ea(arg0) + 0xA0, var_r8);
        callRet3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0xA0);
        gabi::call<void>(0x023778A0, callRet3, 0x1003B9D0);
        var_r28_3 = 8; var_r31_4 = 0;
        do {
            temp_r27_2 = gabi::call<s32>(0x02414A40, gabi::ea(arg0) + 0xA0);
            temp_r3_4 = gabi::call<s32>(0x02413E40, 0x30, 4, 0x6C697665);
            var_r4 = temp_r3_4;
            if (temp_r3_4 != 0) {
                gabi::call<void>(0x023BCEF0, temp_r3_4, gabi::ea(arg0), temp_r27_2, var_r31_4);
                var_r4 = (s32)gabi::cpu->r[3];
            }
            gabi::call<void>(0x0237A164, gabi::ea(arg0), var_r4);
            var_r28_3 -= 1;
            var_r31_4 += 1;
        } while (var_r28_3 != 0);
        gabi::store<u8>(gabi::ea(arg0) + 0x74, 1u);
    }
}

VERIFY(0x0237A314, func_0237A314);
