#include "paintsplash.h"
#include "Class_020ECC38.h"

static s32 func_020ECC38(Class_020ECC38* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020ECC38, s32, arg0, arg1);
    s32 temp_r11;
    s32 var_r31;
    u32 var_r29;
    s32 callRet0;

    var_r29 = 0u;
    if (arg0->field_0x3DC.get() > 0) {
        var_r31 = 0;
loop_2:
        temp_r11 = gabi::load<s32>((s32)arg0->field_0x3D8.get() + var_r31);
        if (temp_r11 != 0) {
            callRet0 = gabi::call<s32>(0x020FB594, temp_r11 + 4, arg1);
            if (callRet0 == 0) {
                var_r31 += 4;
                var_r29 += 1;
                goto block_7;
            }
            return 1;
        }
        var_r29 += 1;
        var_r31 += 4;
block_7:
        if (var_r29 >= arg0->field_0x3DC.get()) {
            return 0;
        }
        goto loop_2;
    }
    return 0;
}

VERIFY(0x020ECC38, func_020ECC38);
