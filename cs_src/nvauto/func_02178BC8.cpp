#include "paintsplash.h"
#include "Class_02179258.h"
#include "g_globals.h"

static void func_02178BC8(Class_02179258* arg0)
{
    PAINTSPLASH_FUNC(0x02178BC8, void, arg0);
    u32 temp_r0;

    temp_r0 = arg0->field_0x14.get();
    if (temp_r0 >= 1) {
        if (temp_r0 != 1) {
            return;
        }
        goto block_6;
    }
    if (gabi::call<s32>(0x02136E80) >= 0) {
        gabi::call<s32>(0x0212AB38, gabi::load<s32>(arg0->field_0xC.get() + 0x7C), 0, 0xD, g_1001CFF0.get(), g_1001CFF4.get());
    }
    arg0->field_0x14 = 1u;
block_6:
    if ((s32)gabi::load<u8>(gabi::load<s32>(arg0->field_0xC.get() + 0x7C) + 0x340) == 0) {
        gabi::store<s32>(gabi::ea(arg0) + 0x10, 2);
        gabi::store<u32>(gabi::ea(arg0) + 0x14, 0u);
    }
}

VERIFY(0x02178BC8, func_02178BC8);
