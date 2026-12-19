#include "paintsplash.h"
#include "Class_0239A524.h"

static s32 func_0239A524(Class_0239A524* arg0)
{
    PAINTSPLASH_FUNC(0x0239A524, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0239A524, func_0239A524);
