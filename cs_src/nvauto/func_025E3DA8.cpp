#include "paintsplash.h"
#include "Class_025E3DA8.h"

static s32 func_025E3DA8(Class_025E3DA8* arg0)
{
    PAINTSPLASH_FUNC(0x025E3DA8, s32, arg0);
    return (s32)arg0->field_0x9C.get();
}

VERIFY(0x025E3DA8, func_025E3DA8);
