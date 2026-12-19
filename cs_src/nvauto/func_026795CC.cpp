#include "paintsplash.h"
#include "Class_0267762C.h"
#include "g_globals.h"

static void func_026795CC(Class_0267762C* arg0)
{
    PAINTSPLASH_FUNC(0x026795CC, void, arg0);
    s32 temp_r12;
    s32 temp_r3;

    gabi::call<s32>(0x0265E8E0);
    gabi::call<s32>(0x02630AE4, gabi::ea(arg0) + 8);
    temp_r12 = (s32)arg0->field_0x38.get();
    if (temp_r12 != 0 && (s32)arg0->field_0x3C.get() - temp_r12 >> 2 != 0) {
        gabi::call<s32>(0x0238DB88, gabi::call<s32>(0x02630598, gabi::ea(arg0) + 8, (s32)g_100B6258.get()));
    }
    temp_r3 = (s32)arg0->field_0x100.get();
    if (temp_r3 != 0) {
        gabi::call<s32>(0x02679590, temp_r3);
    }
}

VERIFY(0x026795CC, func_026795CC);
