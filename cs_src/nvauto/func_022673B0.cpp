#include "paintsplash.h"
#include "Class_022673B0.h"

static void func_022673B0(Class_022673B0* arg0)
{
    PAINTSPLASH_FUNC(0x022673B0, void, arg0);
    gabi::call<void>(0x0226CA00, (s32)arg0->field_0x8A4.get());
}

VERIFY(0x022673B0, func_022673B0);
