#include "paintsplash.h"
#include "Class_0259DE8C.h"

static s32 func_0259DE8C(Class_0259DE8C* arg0)
{
    PAINTSPLASH_FUNC(0x0259DE8C, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x0259DE8C, func_0259DE8C);
