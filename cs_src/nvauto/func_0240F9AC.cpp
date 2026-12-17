#include "paintsplash.h"

static void func_0240F9AC(s32 arg0, f32 farg0)
{
    PAINTSPLASH_FUNC(0x0240F9AC, void, arg0, farg0);
    if (gabi::call<s32>(0x0240C238, arg0) != 0) {
        gabi::call<s32>(0x0240C304, arg0);
        if (gabi::call<s32>(0x0240C6E4, arg0) != 0) {
            gabi::call<s32>(0x0240C7C0, arg0);
            gabi::call<s32>(0x0240C824, arg0);
            gabi::call<s32>(0x0240CBA4, arg0);
            gabi::call<s32>(0x0240CBEC, arg0);
            gabi::call<s32>(0x0240EF20, arg0, farg0);
        }
    }
}

VERIFY(0x0240F9AC, func_0240F9AC);
