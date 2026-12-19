#include "paintsplash.h"
#include "Class_0261EB48.h"
#include "g_globals.h"

static void func_0261EB48(Class_0261EB48* arg0)
{
    PAINTSPLASH_FUNC(0x0261EB48, void, arg0);
    gabi::call<s32>(0x026303B4, (s32)arg0->field_0x4.get());
    gabi::call<s32>(0x02631F64, (s32)arg0->field_0x4.get(), 0x10090AC4, 0, 0, 0);
    gabi::call<s32>(0x02630994, (s32)arg0->field_0x4.get(), 0x10090AEC, 0x10090AC4, 0);
    gabi::call<s32>(0x02633A30, (s32)arg0->field_0x4.get(), 0x10090AEC, 0x10090ACC, 0x10090ADC, (s32)g_10092A74.get(), 0, 1, -1, g_100908DC.get());
    gabi::call<s32>(0x0263263C, (s32)arg0->field_0x4.get(), 0, 0x10090AEC, 0x10090AD4, 0x101669F0);
}

VERIFY(0x0261EB48, func_0261EB48);
