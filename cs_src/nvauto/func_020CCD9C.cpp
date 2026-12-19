#include "paintsplash.h"
#include "Class_020D2048.h"

static s32 func_020CCD9C(Class_020D2048* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x020CCD9C, s32, arg0, arg1);
    s32 temp_r0;
    s32 var_r31;

    var_r31 = arg1; temp_r0 = (s32)arg0->field_0xB8.get();
    if (var_r31 >= temp_r0) {
        if (temp_r0 != 0) {
            return var_r31 + gabi::load<s16>((s32)arg0->field_0xB4.get() + temp_r0 * 4 + -2);
        }
        goto block_8;
    }
    if (var_r31 >= 0) {
        return var_r31 + gabi::load<s16>(var_r31 * 4 + (s32)arg0->field_0xB4.get() + 2);
    }
    if (-var_r31 >= (s32)arg0->field_0xCC.get()) {
        gabi::call<void>(0x020C2120, gabi::ea(arg0), 0x10010688);
        return var_r31;
    }
    var_r31 += gabi::load<s16>(var_r31 * -4 + (s32)arg0->field_0xC8.get() + 2);
block_8:
    return var_r31;
}

VERIFY(0x020CCD9C, func_020CCD9C);
