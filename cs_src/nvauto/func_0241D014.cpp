#include "paintsplash.h"
#include "Class_0241D014.h"
#include "g_globals.h"

static void func_0241D014(Class_0241D014* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x0241D014, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x14 = 0x10045380;
        gabi::call<s32>(0x02377884, (s32)arg0->field_0x278.get());
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x18);
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x110);
        gabi::call<s32>(0x0262E920, (s32)g_100B5F74.get(), (s32)arg0->field_0x27C.get());
        gabi::call<s32>(0x02635B58, gabi::ea(arg0) + 0x210, 2);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x110, 2);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x18, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x0241D014, func_0241D014);
