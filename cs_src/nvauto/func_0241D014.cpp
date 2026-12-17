#include "paintsplash.h"

static void func_0241D014(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241D014, void, arg0, arg1);
    if (arg0 != 0) {
        gabi::store<s32>(arg0 + 0x14, 0x10045380);
        gabi::call<s32>(0x02377884, gabi::load<s32>(arg0 + 0x278));
        gabi::call<s32>(0x0262F958, arg0 + 0x18);
        gabi::call<s32>(0x0262F958, arg0 + 0x110);
        gabi::call<s32>(0x0262E920, gabi::load<s32>(0x100B5F74u), gabi::load<s32>(arg0 + 0x27C));
        gabi::call<s32>(0x02635B58, arg0 + 0x210, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 0x110, 2);
        gabi::call<s32>(0x0262FB98, arg0 + 0x18, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, arg0);
        }
    }
}

VERIFY(0x0241D014, func_0241D014);
