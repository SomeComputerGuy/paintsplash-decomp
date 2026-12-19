#include "paintsplash.h"
#include "Class_0259DE84.h"

static s32 func_0259DE84(Class_0259DE84* arg0)
{
    PAINTSPLASH_FUNC(0x0259DE84, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x0259DE84, func_0259DE84);
