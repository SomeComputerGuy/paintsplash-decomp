#include "paintsplash.h"
#include "Class_025A0720.h"

static s32 func_025A0720(Class_025A0720* arg0)
{
    PAINTSPLASH_FUNC(0x025A0720, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x025A0720, func_025A0720);
