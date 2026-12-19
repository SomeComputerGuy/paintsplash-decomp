#include "paintsplash.h"
#include "Class_02604F88.h"

static void func_02604F88(Class_02604F88* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02604F88, void, arg0, arg1);
    if (gabi::ea(arg0) != 0) {
        arg0->field_0x8 = 0x1008DF58;
        gabi::call<s32>(0x0262F958, gabi::ea(arg0) + 0x10);
        gabi::call<s32>(0x0262FB98, gabi::ea(arg0) + 0x10, 2);
        if (arg1 & 1) {
            gabi::call<s32>(0x0241406C, gabi::ea(arg0));
        }
    }
}

VERIFY(0x02604F88, func_02604F88);
