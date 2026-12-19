#include "paintsplash.h"
#include "Class_022B1D70.h"

static void func_022B1D70(Class_022B1D70* arg0)
{
    PAINTSPLASH_FUNC(0x022B1D70, void, arg0);
    gabi::call<void>(0x022BBB54, (s32)arg0->field_0xB0.get());
}

VERIFY(0x022B1D70, func_022B1D70);
