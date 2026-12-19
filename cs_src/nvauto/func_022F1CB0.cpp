#include "paintsplash.h"
#include "Class_022F1CB0.h"

static s32 func_022F1CB0(Class_022F1CB0* arg0)
{
    PAINTSPLASH_FUNC(0x022F1CB0, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x022F1CB0, func_022F1CB0);
