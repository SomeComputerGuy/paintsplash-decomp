#include "paintsplash.h"

static void func_0242C828(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0242C828, void, arg0, arg1);
    if (arg1 <= gabi::load<s32>(arg0 + 0xB8)) {
        if (gabi::call<s32>(0x0242C660, arg0, arg1) == 0) {
            gabi::call<s32>(0x0242C740, arg0, arg1);
        }
    } else if (gabi::call<s32>(0x0242C740, arg0, arg1) == 0) {
        gabi::call<s32>(0x0242C660, arg0, arg1);
    }
}

VERIFY(0x0242C828, func_0242C828);
