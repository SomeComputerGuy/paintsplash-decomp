#include "paintsplash.h"
#include "Class_0241C52C.h"

static void func_0241C52C(Class_0241C52C* arg0)
{
    PAINTSPLASH_FUNC(0x0241C52C, void, arg0);
    if ((s32)arg0->field_0x24.get() != 0) {
        if (gabi::call<s32>(0x025E4604, gabi::ea(arg0)) != 0) {
            gabi::call<s32>(0x025ECA30, gabi::call<s32>(0x025E4604, gabi::ea(arg0)));
        }
        gabi::call<s32>(0x0238DCCC, (s32)arg0->field_0x24.get(), 0x10044E3C, 0, 0);
        arg0->field_0x29 = (s8)((s8)1);
    }
}

VERIFY(0x0241C52C, func_0241C52C);
