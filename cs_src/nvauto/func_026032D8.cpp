#include "paintsplash.h"
#include "Class_026032D8.h"

static void func_026032D8(Class_026032D8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x026032D8, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008DE70;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x20);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x20, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x026032D8, func_026032D8);
