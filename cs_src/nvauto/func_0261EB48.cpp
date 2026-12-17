#include "paintsplash.h"

static void func_0261EB48(s32 arg0)
{
    PAINTSPLASH_FUNC(0x0261EB48, void, arg0);
    gabi::call<s32>(0x026303B4, gabi::load<s32>(arg0 + 4));
    gabi::call<s32>(0x02631F64, gabi::load<s32>(arg0 + 4), 0x10090AC4, 0, 0, 0);
    gabi::call<s32>(0x02630994, gabi::load<s32>(arg0 + 4), 0x10090AEC, 0x10090AC4, 0);
    gabi::call<s32>(0x02633A30, gabi::load<s32>(arg0 + 4), 0x10090AEC, 0x10090ACC, 0x10090ADC, gabi::load<s32>(0x10092A74u), 0, 1, -1, gabi::load<f32>(0x100908DCu));
    gabi::call<s32>(0x0263263C, gabi::load<s32>(arg0 + 4), 0, 0x10090AEC, 0x10090AD4, 0x101669F0);
}

VERIFY(0x0261EB48, func_0261EB48);
