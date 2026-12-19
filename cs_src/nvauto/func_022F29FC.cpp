#include "paintsplash.h"
#include "Class_022F29FC.h"

static s32 func_022F29FC(Class_022F29FC* arg0)
{
    PAINTSPLASH_FUNC(0x022F29FC, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x022F29FC, func_022F29FC);
