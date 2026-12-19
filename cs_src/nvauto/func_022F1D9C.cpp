#include "paintsplash.h"
#include "Class_022F1D9C.h"

static s32 func_022F1D9C(Class_022F1D9C* arg0)
{
    PAINTSPLASH_FUNC(0x022F1D9C, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x022F1D9C, func_022F1D9C);
