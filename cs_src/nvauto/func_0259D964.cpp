#include "paintsplash.h"
#include "Class_0259D964.h"

static s32 func_0259D964(Class_0259D964* arg0)
{
    PAINTSPLASH_FUNC(0x0259D964, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x0259D964, func_0259D964);
