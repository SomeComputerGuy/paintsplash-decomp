#include "paintsplash.h"

static void func_024376B8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024376B8, void, arg0, arg1);
    s32 temp_r3;
    s32 temp_r3_2;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0xA8, 0x10046F98);
        gabi::call<s32>(0x02437644, arg0);
        temp_r3 = gabi::load<s32>(arg0 + 0x98);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0241406C, temp_r3);
        }
        temp_r3_2 = gabi::load<s32>(arg0 + 0x9C);
        if (temp_r3_2 != 0) {
            gabi::call<s32>(0x024140A0, temp_r3_2);
        }
        gabi::call<s32>(0x02437AA8, arg0 + 0x20);
        gabi::call<s32>(0x02437AE8, arg0 + 0x20, 2);
        if (arg0 != 0) {
            gabi::call<s32>(0x02011918, arg0, 1, 0);
        }
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x024376B8, func_024376B8);
