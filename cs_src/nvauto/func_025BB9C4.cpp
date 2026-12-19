#include "paintsplash.h"
#include "Class_025BB9E0.h"

static void func_025BB9C4(Class_025BB9E0* arg0)
{
    PAINTSPLASH_FUNC(0x025BB9C4, void, arg0);
    if ((s32)arg0->field_0x19C.get() != 0 && arg0->field_0x220.get() == 1) {
        gabi::call<void>(0x025BB8A4, gabi::ea(arg0));
    }
}

VERIFY(0x025BB9C4, func_025BB9C4);
