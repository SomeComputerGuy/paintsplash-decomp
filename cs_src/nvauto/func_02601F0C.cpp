#include "paintsplash.h"
#include "Class_02601CB0.h"

static void func_02601F0C(Class_02601CB0* arg0)
{
    PAINTSPLASH_FUNC(0x02601F0C, void, arg0);
    if ((s32)arg0->field_0x5C4.get() == 0) {
        gabi::call<s32>(0x0260AB34, gabi::ea(arg0) + 8);
        gabi::call<s32>(0x02609780, gabi::ea(arg0) + 0x340);
        gabi::call<s32>(0x02600924, gabi::ea(arg0) + 0x360);
        gabi::call<s32>(0x026012DC, gabi::ea(arg0) + 0x388);
    }
}

VERIFY(0x02601F0C, func_02601F0C);
