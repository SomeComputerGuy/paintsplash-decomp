#include "paintsplash.h"

static void func_0241EBE8(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241EBE8, void, arg0, arg1);
    s32 temp_r3;

    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x14, 0x100458F0);
        gabi::call<s32>(0x0262F958, arg0 + 0x2C8);
        gabi::call<s32>(0x024292BC, arg0 + 0x18);
        gabi::call<s32>(0x0242CC64, arg0 + 0x18);
        gabi::call<s32>(0x0242660C, arg0 + 0x18);
        temp_r3 = gabi::load<s32>(arg0 + 0x428);
        if (temp_r3 != 0) {
            gabi::call<s32>(0x02377884, temp_r3);
        }
        gabi::store<s32>(arg0 + 0x428, 0);
        gabi::call<s32>(0x02635B58, arg0 + 0x3C0, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 0x2C8, 2);
        gabi::call<s32>(0x02426760, arg0 + 0x18, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0241EBE8, func_0241EBE8);
