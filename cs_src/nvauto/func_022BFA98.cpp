#include "paintsplash.h"
#include "Class_022BFA98.h"
#include "g_globals.h"

static void func_022BFA98(Class_022BFA98* arg0)
{
    PAINTSPLASH_FUNC(0x022BFA98, void, arg0);
    gabi::call<s32>(0x02230228, (s32)g_100B5F28.get(), 1);
    gabi::call<s32>(0x02379830, (s32)arg0->field_0x8.get());
    arg0->field_0x8 = 0;
    gabi::call<s32>(0x02374F8C, (s32)arg0->field_0x4.get());
    arg0->field_0x4 = 0;
    gabi::call<s32>(0x02379830, (s32)arg0->field_0x10.get());
    arg0->field_0x10 = 0;
    gabi::call<s32>(0x02374F8C, (s32)arg0->field_0xC.get());
    arg0->field_0xC = 0;
    gabi::call<s32>(0x02379830, (s32)arg0->field_0x18.get());
    arg0->field_0x18 = 0;
    gabi::call<s32>(0x02374F8C, (s32)arg0->field_0x14.get());
    arg0->field_0x14 = 0;
    gabi::call<s32>(0x02379830, (s32)arg0->field_0x20.get());
    arg0->field_0x20 = 0;
    gabi::call<s32>(0x02374F8C, (s32)arg0->field_0x1C.get());
    arg0->field_0x1C = 0;
}

VERIFY(0x022BFA98, func_022BFA98);
