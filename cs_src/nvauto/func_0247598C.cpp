#include "paintsplash.h"

static void func_0247598C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0247598C, void, arg0);
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    gabi::call<s32>(0x0211E278, arg0, gabi::load<s32>(0x100B5F54u));
}

VERIFY(0x0247598C, func_0247598C);
