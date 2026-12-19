#include "paintsplash.h"
#include "Class_020ACB68.h"
#include "g_globals.h"

static s32 func_020ACB68(Class_020ACB68* arg0)
{
    PAINTSPLASH_FUNC(0x020ACB68, s32, arg0);
    s32 temp_r0;
    s32 temp_r31;
    s32 temp_r9;

    gabi::call<void>(0xC0004650, (s32)g_100B5F3C.get() + 0x1B8);
    temp_r9 = (s32)arg0->field_0x4.get();
    if (temp_r9 != 0) {
        temp_r0 = temp_r9 - 1;
        gabi::store<s32>(gabi::ea(arg0) + 4, temp_r0);
        temp_r31 = gabi::load<s32>(temp_r0 * 4 + (s32)arg0->field_0x0.get());
        gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x1B8);
        return temp_r31;
    }
    gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x1B8);
    return gabi::call_ptr<s32>(g_100B3334.get(), 0x24);
}

VERIFY(0x020ACB68, func_020ACB68);
