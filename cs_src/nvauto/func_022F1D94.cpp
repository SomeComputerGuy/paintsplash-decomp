#include "paintsplash.h"
#include "Class_022F1D94.h"

static s32 func_022F1D94(Class_022F1D94* arg0)
{
    PAINTSPLASH_FUNC(0x022F1D94, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x022F1D94, func_022F1D94);
