#include "paintsplash.h"

static void func_0220C670(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0220C670, void, arg0);
    gabi::call<s32>(0x0243C5D0, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), 0x10023874, 0x10023870, -1);
    gabi::call<s32>(0x0243C778, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), gabi::load<s32>(arg0 + 0x124C), 0x2CC, -1);
    gabi::call<s32>(0x0243C834, gabi::load<s32>(gabi::load<u32>(0x100B5F60u)), -1);
}

VERIFY(0x0220C670, func_0220C670);
