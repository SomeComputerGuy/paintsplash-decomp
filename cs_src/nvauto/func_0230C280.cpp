#include "paintsplash.h"
#include "Class_0230C280.h"
#include "g_globals.h"

static void func_0230C280(Class_0230C280* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0230C280, void, arg0, arg1);
    s32 temp_r3;

    if (arg1 != 0) {
        gabi::call<s32>(0x022FE4F8, (s32)arg0->field_0x0.get());
        gabi::store<s32>(gabi::ea(arg0) + 0x70, 2);
        temp_r3 = gabi::call<s32>(0x02323844, (s32)g_100B5EF0.get());
        if (temp_r3 != 0) {
            gabi::call<s32>(0x0231B148, temp_r3, 0);
            gabi::call<s32>(0x0231B378, temp_r3);
        }
    } else {
        arg0->field_0x70 = 0;
    }
}

VERIFY(0x0230C280, func_0230C280);
