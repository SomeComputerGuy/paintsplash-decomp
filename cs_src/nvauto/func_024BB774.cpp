#include "paintsplash.h"
#include "Class_024BB774.h"
#include "g_globals.h"

static void func_024BB774(Class_024BB774* arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4)
{
    PAINTSPLASH_FUNC(0x024BB774, void, arg0, arg1, arg2, arg3, arg4);
    s32 temp_r3;

    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        temp_r3 = gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, gabi::ea(arg0)));
        gabi::call<s32>(0x0215BFC0, temp_r3, arg1);
        gabi::call<s32>(0x0215C060, temp_r3, arg1, arg2, arg3, arg4);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    }
}

VERIFY(0x024BB774, func_024BB774);
