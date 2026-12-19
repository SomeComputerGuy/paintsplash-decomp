#include "paintsplash.h"
#include "Class_02211644.h"

static s32 func_02211644(Class_02211644* arg0)
{
    PAINTSPLASH_FUNC(0x02211644, s32, arg0);
    return (s32)arg0->field_0x40.get();
}

VERIFY(0x02211644, func_02211644);
