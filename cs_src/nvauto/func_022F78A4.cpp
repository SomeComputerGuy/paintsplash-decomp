#include "paintsplash.h"
#include "Class_022F78A4.h"

static s32 func_022F78A4(Class_022F78A4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x022F78A4, s32, arg0, arg1);
    s32 temp_r10;
    u32 var_r10;
    u32 var_r9;
    u8 temp_r7;
    u8 temp_r8;
    u32 var_r4;

    if (arg1 != 0 && ((var_r4 = gabi::load<u32>((s32)arg0->field_0x0.get())), var_r4 == 0u == 0)) {
loop_2:
        temp_r10 = gabi::load<s32>(var_r4 + 8);
        if (temp_r10 != 0) {
            var_r9 = (u32)(temp_r10 - 1); var_r10 = (u32)(arg1 - 1);
loop_4:
            var_r9 += 1;
            temp_r7 = gabi::load<u8>(var_r9);
            var_r10 += 1;
            temp_r8 = gabi::load<u8>(var_r10);
            if (temp_r7 == temp_r8) {
                if (temp_r7 != 0) {
                    goto loop_4;
                }
            }
            if (temp_r7 - temp_r8 != 0) {
                goto block_7;
            }
        } else {
block_7:
            var_r4 = (u32)gabi::call<s32>(0x022F7884, gabi::ea(arg0), (s32)var_r4);
            if (var_r4 == 0u) {
                goto block_8;
            }
            goto loop_2;
        }
    } else {
block_8:
        var_r4 = 0u;
    }
    return (s32)var_r4;
}

VERIFY(0x022F78A4, func_022F78A4);
