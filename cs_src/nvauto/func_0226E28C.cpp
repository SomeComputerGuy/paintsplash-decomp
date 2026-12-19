#include "paintsplash.h"
#include "Class_0226E28C.h"

static void func_0226E28C(Class_0226E28C* arg0)
{
    PAINTSPLASH_FUNC(0x0226E28C, void, arg0);
    if ((s32)arg0->field_0x0.get() != 0) {
        arg0->field_0x0 = 0u;
        gabi::call<void>(0x02271100, gabi::ea(arg0) + 4, 0);
        gabi::call<void>(0x02271230, gabi::ea(arg0) + 4);
        gabi::call<void>(0x02271240, gabi::ea(arg0) + 4);
        gabi::call<void>(0x021C7C20, (s32)gabi::cpu->r[3], 0);
    }
}

VERIFY(0x0226E28C, func_0226E28C);
