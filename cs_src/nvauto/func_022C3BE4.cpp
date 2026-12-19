#include "paintsplash.h"
#include "Class_022C3B3C.h"
#include "g_globals.h"

static void func_022C3BE4(Class_022C3B3C* arg0, s32 arg1, s32 arg2)
{
    PAINTSPLASH_FUNC(0x022C3BE4, void, arg0, arg1, arg2);
    gabi::call<s32>(0x02260694, gabi::ea(arg0), gabi::call<s32>(0x022C1220, (s32)g_100B4EF4.get(), 6), arg1);
    if (arg2 != 0) {
        arg0->field_0x520 = (s32)((s32)((s32)arg0->field_0x520.get() & 0xFFFEFFFFu));
    }
}

VERIFY(0x022C3BE4, func_022C3BE4);
