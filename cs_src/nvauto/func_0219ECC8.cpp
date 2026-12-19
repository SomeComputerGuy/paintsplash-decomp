#include "paintsplash.h"
#include "Class_0219ECC8.h"
#include "g_globals.h"

static s32 func_0219ECC8(Class_0219ECC8* arg0)
{
    PAINTSPLASH_FUNC(0x0219ECC8, s32, arg0);
    s32 temp_ret;
    u32 temp_r3;
    u32 temp_r3_2;
    u32 temp_retR4;

    if ((s32)arg0->field_0x1.get() != 0) {
        if ((s32)arg0->field_0x2.get() != 0) {
            return 1;
        }
        temp_r3 = gabi::load<u32>(g_100B5F44.get() + 0x20);
        temp_ret = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x34), temp_r3); temp_retR4 = gabi::cpu->r[4];
        if (temp_ret == 0 || ((temp_r3_2 = gabi::load<u32>(g_100B5F44.get() + 0x30)), gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x34), temp_r3_2, temp_retR4) == 0 != 0)) {
            return 0;
        }
        arg0->field_0x2 = 1u;
        return 1;
    }
    return 0;
}

VERIFY(0x0219ECC8, func_0219ECC8);
