#include "paintsplash.h"
#include "Class_024BA45C.h"
#include "g_globals.h"

static void func_024BA45C(Class_024BA45C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x024BA45C, void, arg0, arg1, arg2);
    u32 temp_r3;
    u32 var_r31;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        temp_r3 = (u32)gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, gabi::ea(arg0)));
        var_r31 = gabi::load<u32>(temp_r3 + 0x790);
        if (var_r31 == 0u) {
            var_r31 = temp_r3 + 0x558;
        }
        gabi::call<s32>(0x021D7930, gabi::call<s32>(0x0211E564, arg1), (s32)var_r31, 0, arg2);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    }
}

VERIFY(0x024BA45C, func_024BA45C);
