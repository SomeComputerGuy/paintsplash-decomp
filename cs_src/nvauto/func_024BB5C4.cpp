#include "paintsplash.h"
#include "Class_024BB5C4.h"
#include "g_globals.h"

static void func_024BB5C4(Class_024BB5C4* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x024BB5C4, void, arg0, arg1);
    if (((s32)arg0->field_0x0.get() | (s32)arg0->field_0x4.get()) != 0 && gabi::call<s32>(0x02414A40, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x0215BE74, gabi::call<s32>(0x02134D2C, gabi::call<s32>(0x02414A40, gabi::ea(arg0))), arg1);
        gabi::store<s32>(gabi::call<s32>(0x0211CF98, (s32)g_100B5F3C.get()) + 0x14, 1);
    }
}

VERIFY(0x024BB5C4, func_024BB5C4);
