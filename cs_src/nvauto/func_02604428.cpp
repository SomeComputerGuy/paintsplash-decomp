#include "paintsplash.h"
#include "Class_1008DEE8.h"
#include "g_globals.h"

static void func_02604428(Class_1008DEE8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02604428, void, arg0, arg1);
    u32 temp_r4;

    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008DEE8;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
        temp_r4 = arg0->field_0x108.get();
        if (temp_r4 != 0u && gabi::load<u32>(temp_r4 + 8) == arg0->field_0x10C.get()) {
            gabi::call<s32>(0x02230048, (s32)g_100B5F28.get(), (s32)temp_r4);
        }
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02604428, func_02604428);
