#include "paintsplash.h"
#include "Class_020ACFB0.h"
#include "g_globals.h"

static s32 func_020ACFB0(Class_020ACFB0* arg0)
{
    PAINTSPLASH_FUNC(0x020ACFB0, s32, arg0);
    s32 temp_r10;
    s32 temp_r31;

    gabi::call<void>(0xC0004650, (s32)g_100B5F3C.get() + 0x1B8, (s32)gabi::cpu->r[4]);
    temp_r31 = (s32)arg0->field_0x18.get();
    gabi::call<void>(0xC0004658, (s32)g_100B5F3C.get() + 0x1B8);
    if (temp_r31 != 0) {
        temp_r10 = (s32)arg0->field_0x18.get() - 1;
        gabi::store<s32>(gabi::ea(arg0) + 0x18, temp_r10);
        return gabi::load<s32>(temp_r10 * 4 + (s32)arg0->field_0x14.get());
    }
    return gabi::call_ptr<s32>(g_100B3334.get(), 0x30);
}

VERIFY(0x020ACFB0, func_020ACFB0);
