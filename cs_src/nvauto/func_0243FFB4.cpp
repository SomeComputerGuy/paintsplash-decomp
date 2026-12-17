#include "paintsplash.h"

static void func_0243FFB4()
{
    PAINTSPLASH_FUNC(0x0243FFB4, void);
    gabi::call<s32>(0x022BF034, gabi::load<s32>(gabi::load<u32>(0x100B5EECu) + 0xB0));
    gabi::store<s8>(gabi::load<u32>(0x100B5EECu) + 0x68, (s8)1);
    gabi::call<s32>(0x022B54DC, (s32)gabi::load<u32>(0x100B5EECu), 0x10047EB4, 0x10047EAC, 0);
    gabi::store<s8>(gabi::load<u32>(gabi::call<s32>(0x02385628, gabi::load<s32>(0x100B5EC8u), 0x10047EC0) + 0x178) + 0x1D, (s8)0);
}

VERIFY(0x0243FFB4, func_0243FFB4);
