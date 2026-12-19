#include "paintsplash.h"
#include "Class_020009DC.h"

static s32 func_020008C0(Class_020009DC* arg0, s32 arg1, s32 arg2, s32 arg3)
{
    PAINTSPLASH_FUNC(0x020008C0, s32, arg0, arg1, arg2, arg3);
    u32 temp_r9;
    u32 var_r27;
    u32 var_r31;
    u32 var_r3;
    s32 callRet0;

    if (gabi::load<u32>(arg1 + 0x18) < (u32)arg2) {
        gabi::call<void>(0x02741120);
    }
    var_r27 = gabi::load<u32>(arg1 + 0x18) - arg2;
    if ((u32)arg3 < var_r27) {
        var_r27 = (u32)arg3;
    }
    if ((u32)gabi::ea(arg0) == (u32)arg1) {
        gabi::call<void>(0x02000554, gabi::ea(arg0), (s32)(arg2 + var_r27), -1);
        gabi::call<void>(0x02000554, gabi::ea(arg0), 0, arg2);
    } else {
        callRet0 = gabi::call<s32>(0x020007D4, gabi::ea(arg0), (s32)var_r27, 0);
        if (callRet0 != 0) {
            var_r31 = (u32)(gabi::ea(arg0) + 4); temp_r9 = gabi::load<u32>(arg1 + 0x1C);
            if (arg0->field_0x1C.get() >= 0x10) {
                var_r3 = gabi::load<u32>(var_r31 + 0x10);
                if (temp_r9 >= 0x10) {
                    goto block_11;
                }
                goto block_13;
            }
            var_r3 = var_r31;
            if (temp_r9 >= 0x10) {
    block_11:
                gabi::call<void>(0xC0004888, (s32)var_r3, gabi::load<s32>(arg1 + 0x14) + arg2);
                if (arg0->field_0x1C.get() < 0x10) {
                } else {
                    goto block_14;
                }
            } else {
    block_13:
                gabi::call<void>(0xC0004888, (s32)var_r3, arg1 + 4 + arg2);
                if (arg0->field_0x1C.get() >= 0x10) {
    block_14:
                    var_r31 = gabi::load<u32>(var_r31 + 0x10);
                }
            }
            arg0->field_0x18 = var_r27;
            gabi::store<s8>(var_r31 + var_r27, (s8)0);
        }
    }
    return gabi::ea(arg0);
}

VERIFY(0x020008C0, func_020008C0);
