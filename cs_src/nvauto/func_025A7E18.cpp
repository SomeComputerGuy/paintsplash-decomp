#include "paintsplash.h"
#include "Class_100876C8.h"

static void func_025A7E18(Class_100876C8* arg0)
{
    PAINTSPLASH_FUNC(0x025A7E18, void, arg0);
    if ((s32)arg0->field_0x11C.get() != 0 && gabi::call<s32>(0x025A5E0C, gabi::ea(arg0)) != 0 && gabi::call<s32>(0x025A603C, gabi::ea(arg0)) != 0 && gabi::call<s32>(0x025A68E4, gabi::ea(arg0)) != 0) {
        gabi::call<s32>(0x025A76A4, gabi::ea(arg0));
    }
}

VERIFY(0x025A7E18, func_025A7E18);
