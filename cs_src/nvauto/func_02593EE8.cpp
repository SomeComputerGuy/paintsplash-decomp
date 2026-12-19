#include "paintsplash.h"
#include "g_globals.h"

static void func_02593EE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02593EE8, void, arg0, arg1);
    s32 temp_r29;
    s32 temp_r3;
    s32 temp_r3_2;
    s32 temp_r3_3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    temp_r29 = gabi::load<s32>(gabi::call<s32>(0x0265E8E0) + 0x28);
    temp_r3 = gabi::call<s32>(0x02666BA4, temp_r29, gabi::call<s32>(0x0211E564, arg1));
    if (temp_r3 != -1) {
        temp_r3_2 = gabi::call<s32>(0x02666BAC, temp_r29, temp_r3);
        if (temp_r3_2 != 0) {
            temp_r3_3 = gabi::call_ptr<s32>(gabi::load<u32>(gabi::load<s32>(temp_r3_2) + 0x34));
            if (temp_r3_3 != 0) {
                gabi::call<s32>(0x0211E278, arg0, temp_r3_3 + 9);
                return;
            }
        }
    }
    gabi::call<s32>(0x0211E278, arg0, 0x10083B38);
}

VERIFY(0x02593EE8, func_02593EE8);
