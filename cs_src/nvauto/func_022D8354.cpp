#include "paintsplash.h"
#include "Class_022D8354.h"
#include "g_globals.h"

static s32 func_022D8354(Class_022D8354* arg0)
{
    PAINTSPLASH_FUNC(0x022D8354, s32, arg0);
    s32 temp_r3;
    s32 temp_r3_2;

    temp_r3 = (s32)arg0->field_0x4.get();
    if (temp_r3 == 0) {
        return 1;
    }
    if (gabi::call<s32>(0x0233A9A8, temp_r3) == 0) {
        return 0;
    }
    temp_r3_2 = (s32)arg0->field_0x4.get();
    if (gabi::load<s32>(temp_r3_2 + 0x27C) != 0) {
        if ((s32)arg0->field_0x1.get() == 0) {
            gabi::call<s32>(0x023764E0, gabi::load<s32>(g_100B5EC8.get() + 0xE8), gabi::load<s32>(temp_r3_2 + 0x27C));
        }
        arg0->field_0x1 = 1u;
    }
    return gabi::call<s32>(0x0233A9A8, (s32)arg0->field_0x4.get());
}

VERIFY(0x022D8354, func_022D8354);
