#include "paintsplash.h"
#include "Class_024033A4.h"

static void func_024033A4(Class_024033A4* arg0)
{
    PAINTSPLASH_FUNC(0x024033A4, void, arg0);
    if ((s32)arg0->field_0x10.get() == 0) {
        gabi::call<void>(0x02403398, gabi::ea(arg0));
        gabi::call<void>(0xC0004E58, (s32)gabi::cpu->r[3], (s32)gabi::cpu->r[4]);
        arg0->field_0x10 = 1u;
    }
}

VERIFY(0x024033A4, func_024033A4);
