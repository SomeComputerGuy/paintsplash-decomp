#include "paintsplash.h"
#include "Class_021AEC7C.h"

static void func_021AEBD4(Class_021AEC7C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x021AEBD4, void, arg0, arg1);
    s32 temp_r30;
    s32 temp_r31;
    s32 temp_r3;
    s32 temp_ret;
    u32 temp_r3_2;
    u32 temp_r3_3;
    u32 temp_retR4;

    temp_r31 = gabi::ea(arg0) + 0x2BB4; temp_r30 = arg1 * 4;
    temp_r3 = gabi::load<s32>(temp_r31 + temp_r30);
    if (temp_r3 != 0) {
        temp_ret = gabi::call<s32>(0x021349C0, temp_r3); temp_retR4 = gabi::cpu->r[4];
        temp_r3_2 = (u32)temp_ret;
        gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x24), temp_r3_2, temp_retR4);
        temp_r3_3 = gabi::load<u32>(temp_r31 + temp_r30);
        if (temp_r3_3 != 0u) {
            gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0xC), temp_r3_3, 3);
        }
        gabi::store<s32>(temp_r31 + temp_r30, 0);
    }
    if (arg0->field_0x3414.get() == (u32)(arg1 + 1)) {
        arg0->field_0x3414 = (u32)arg1;
    }
}

VERIFY(0x021AEBD4, func_021AEBD4);
