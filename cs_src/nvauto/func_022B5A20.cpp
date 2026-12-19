#include "paintsplash.h"
#include "Class_022B5A20.h"

static void func_022B5A20(Class_022B5A20* arg0)
{
    PAINTSPLASH_FUNC(0x022B5A20, void, arg0);
    gabi::call<void>(0x022B5A0C, (s32)arg0->field_0x38.get());
}

VERIFY(0x022B5A20, func_022B5A20);
