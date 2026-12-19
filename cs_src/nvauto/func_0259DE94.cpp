#include "paintsplash.h"
#include "Class_0259DE94.h"

static s32 func_0259DE94(Class_0259DE94* arg0)
{
    PAINTSPLASH_FUNC(0x0259DE94, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x0259DE94, func_0259DE94);
