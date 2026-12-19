#include "paintsplash.h"
#include "Class_022A50FC.h"

static s32 func_022A50FC(Class_022A50FC* arg0)
{
    PAINTSPLASH_FUNC(0x022A50FC, s32, arg0);
    return (s32)arg0->field_0x1C.get();
}

VERIFY(0x022A50FC, func_022A50FC);
