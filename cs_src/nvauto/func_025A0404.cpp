#include "paintsplash.h"
#include "Class_025A0404.h"

static s32 func_025A0404(Class_025A0404* arg0)
{
    PAINTSPLASH_FUNC(0x025A0404, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x025A0404, func_025A0404);
