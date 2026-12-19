#include "paintsplash.h"
#include "Class_022F1DB4.h"

static s32 func_022F1DB4(Class_022F1DB4* arg0)
{
    PAINTSPLASH_FUNC(0x022F1DB4, s32, arg0);
    return (s32)arg0->field_0x68.get();
}

VERIFY(0x022F1DB4, func_022F1DB4);
