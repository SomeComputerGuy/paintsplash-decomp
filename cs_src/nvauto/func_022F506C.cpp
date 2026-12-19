#include "paintsplash.h"
#include "Class_021C74B4.h"

static void func_022F506C(Class_021C74B4* arg0)
{
    PAINTSPLASH_FUNC(0x022F506C, void, arg0);
    gabi::call<void>(0x023778F4, gabi::ea(arg0), (s32)arg0->field_0x2C.get());
}

VERIFY(0x022F506C, func_022F506C);
