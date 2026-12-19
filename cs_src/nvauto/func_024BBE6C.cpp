#include "paintsplash.h"
#include "Class_024BBE6C.h"
#include "g_globals.h"

static void func_024BBE6C(Class_024BBE6C* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BBE6C, void, arg0, arg1);
    s32 temp_r31;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        temp_r31 = gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, gabi::ea(arg0)));
        gabi::call<s32>(0x0215C458, temp_r31, gabi::call<s32>(0x0211E564, arg1));
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    }
}

VERIFY(0x024BBE6C, func_024BBE6C);
