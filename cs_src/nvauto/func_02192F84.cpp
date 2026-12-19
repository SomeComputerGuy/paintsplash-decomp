#include "paintsplash.h"
#include "Class_02192F84.h"

static s32 func_02192F84(Class_02192F84* arg0)
{
    PAINTSPLASH_FUNC(0x02192F84, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x02192F84, func_02192F84);
