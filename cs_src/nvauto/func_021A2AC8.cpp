#include "paintsplash.h"

static void func_021A2AC8(s32 arg0)
{
    PAINTSPLASH_FUNC(0x021A2AC8, void, arg0);
    gabi::call<s32>(0x02631A74, arg0 + 0x270);
    gabi::store<s32>(arg0 + 0x350, gabi::load<s32>(arg0 + 0x350) | 3);
    gabi::call<s32>(0x021A1E08, arg0);
    gabi::store<s8>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x260) + 0x178) + 0x1D, (s8)1);
    gabi::store<s8>(gabi::load<u32>(gabi::load<u32>(arg0 + 0x268) + 0x178) + 0x1D, (s8)1);
    gabi::store<s32>(arg0 + 0x1018, 0);
    gabi::store<s32>(arg0 + 0x1020, -1);
    gabi::store<s8>(arg0 + 0x101C, (s8)0);
    gabi::store<s8>(arg0 + 0x1039, (s8)0);
    gabi::store<s32>(arg0 + 0x1028, gabi::load<s32>(gabi::load<u32>(0x100B5F54u) + 0xFC));
    gabi::store<s32>(arg0 + 0x102C, 0);
    gabi::store<f32>(0x100B3E4Cu, gabi::load<f32>(gabi::call<s32>(0x021EC81C) + 0x40));
}

VERIFY(0x021A2AC8, func_021A2AC8);
