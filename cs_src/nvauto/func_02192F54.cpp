#include "paintsplash.h"
#include "Class_02192F54.h"

static s32 func_02192F54(Class_02192F54* arg0)
{
    PAINTSPLASH_FUNC(0x02192F54, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02192F54, func_02192F54);
