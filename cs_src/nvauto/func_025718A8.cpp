#include "paintsplash.h"

static void func_025718A8()
{
    PAINTSPLASH_FUNC(0x025718A8, void);
    u32 temp_r3;

    gabi::store<s32>(gabi::call<s32>(0x0211CF98, gabi::load<s32>(0x100B5F3Cu)) + 0x14, 1);
    temp_r3 = gabi::load<u32>(0x100B5EDCu);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3) + 0x1C), temp_r3);
}

VERIFY(0x025718A8, func_025718A8);
