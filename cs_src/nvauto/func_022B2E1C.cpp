#include "paintsplash.h"

static void func_022B2E1C(s32 arg0)
{
    PAINTSPLASH_FUNC(0x022B2E1C, void, arg0);
    gabi::call<s32>(0x022BFCCC, gabi::load<s32>(arg0 + 0x188));
    gabi::store<s8>(gabi::load<u32>(0x100B5F40u) + 0x45, (s8)0);
    if (gabi::call<s32>(0x023E187C, gabi::load<s32>(0x100B5EE8u)) != 0) {
        gabi::call<s32>(0x02398DE0, gabi::load<s32>(0x48B450 + gabi::load<s32>(0x100B5EE8u)), gabi::load<s32>(gabi::load<u32>(gabi::load<u32>(0x100B5EECu) + 0x188) + 8), 0);
        gabi::call<s32>(0x023E1870, gabi::load<s32>(0x100B5EE8u), 0);
    }
}

VERIFY(0x022B2E1C, func_022B2E1C);
