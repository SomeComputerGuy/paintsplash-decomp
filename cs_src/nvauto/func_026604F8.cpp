#include "paintsplash.h"
#include "Class_026604F8.h"
#include "g_globals.h"

static void func_026604F8(Class_026604F8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026604F8, void, arg0, arg1);
    s32 temp_r4;

    if (gabi::ea(arg0) != 0) {
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 8);
        temp_r4 = (s32)arg0->field_0x0.get();
        if (temp_r4 != 0) {
            gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), temp_r4);
            arg0->field_0x0 = 0;
        }
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 8, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026604F8, func_026604F8);
