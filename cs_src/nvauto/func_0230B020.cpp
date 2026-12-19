#include "paintsplash.h"
#include "Class_0230B020.h"

static void func_0230B020(Class_0230B020* arg0)
{
    PAINTSPLASH_FUNC(0x0230B020, void, arg0);
    s32 temp_r31;

    if ((s32)arg0->field_0x14.get() != 0) {
        temp_r31 = gabi::load<s32>(gabi::call<s32>(0x02306A78, gabi::ea(arg0)) + 0x74);
        if (temp_r31 != 0) {
            gabi::call<s32>(0x022F574C, temp_r31, gabi::call<s32>(0x02301B78, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 2));
        }
        gabi::call<s32>(0x023778A8, (s32)arg0->field_0x14.get());
    }
    if (gabi::call<s32>(0x02301ED0, gabi::call<s32>(0x02306A78, gabi::ea(arg0)), 8, 0) != 0) {
        gabi::call<s32>(0x02309F98, gabi::ea(arg0), 9);
        return;
    }
    gabi::call<s32>(0x02306A68, gabi::ea(arg0), 6);
}

VERIFY(0x0230B020, func_0230B020);
