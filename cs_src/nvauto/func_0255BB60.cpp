#include "paintsplash.h"
#include "Class_0255BB60.h"
#include "g_globals.h"

static void func_0255BB60(Class_0255BB60* arg0)
{
    PAINTSPLASH_FUNC(0x0255BB60, void, arg0);
    s32 temp_r3;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0) {
        temp_r3 = gabi::call<s32>(0x02414A40, gabi::ea(arg0));
        if (temp_r3 != 0 && gabi::load<s32>(temp_r3) != 0 && gabi::load<u32>(temp_r3 + 0x14) == arg0->field_0x8.get()) {
            gabi::call<s32>(0x022D9AD4, (s32)g_100B5048.get(), 0, gabi::call<s32>(0x0226DBCC, gabi::ea(arg0)), 1);
        }
    }
    gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
}

VERIFY(0x0255BB60, func_0255BB60);
