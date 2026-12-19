#include "paintsplash.h"
#include "Class_0212DE84.h"
#include "g_globals.h"

static void func_0212DE84(Class_0212DE84* arg0)
{
    PAINTSPLASH_FUNC(0x0212DE84, void, arg0);
    s32 temp_r3;
    s32 temp_r3_2;
    u32 temp_r3_3;

    gabi::call<s32>(0x021302F0, gabi::ea(arg0) + 8);
    gabi::store<s32>(gabi::ea(arg0) + 0xA0, (s32)g_100B5F30.get() + 0xA8);
    temp_r3 = gabi::call<s32>(0x02130514, 0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x8C, temp_r3);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3 + 4) + 0x3C));
    temp_r3_2 = gabi::call<s32>(0x0212CB88, 0, gabi::ea(arg0));
    gabi::store<s32>(gabi::ea(arg0) + 0x9C, temp_r3_2);
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_2 + 4) + 0x1C));
    temp_r3_3 = g_100B5F48.get();
    gabi::call_ptr<void>(gabi::load<u32>(gabi::load<u32>(temp_r3_3 + 4) + 0x3C), temp_r3_3);
    arg0->field_0x7C = (s32)(gabi::call<s32>(0x02125ED8, 0, gabi::ea(arg0)));
}

VERIFY(0x0212DE84, func_0212DE84);
