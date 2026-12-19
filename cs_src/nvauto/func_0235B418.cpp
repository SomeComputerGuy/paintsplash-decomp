#include "paintsplash.h"
#include "Class_0235B4AC.h"
#include "g_globals.h"

static void func_0235B418(Class_0235B4AC* arg0)
{
    PAINTSPLASH_FUNC(0x0235B418, void, arg0);
    s32 temp_r3;

    temp_r3 = (s32)arg0->field_0x3C.get();
    if (temp_r3 != 0) {
        if ((s32)arg0->mMode0x48.get() != 0) {
            gabi::call<void>(0xC0005010, temp_r3);
            gabi::store<s32>(g_100B5EC8.get() + 0x33C, 0);
            return;
        }
        gabi::call<void>(0xC0005140, temp_r3);
        gabi::store<s32>((s32)g_100B5EC8.get() + 0x33C, 0);
    }
}

VERIFY(0x0235B418, func_0235B418);
