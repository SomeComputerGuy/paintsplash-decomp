#include "paintsplash.h"
#include "Class_025A0710.h"

static s32 func_025A0710(Class_025A0710* arg0)
{
    PAINTSPLASH_FUNC(0x025A0710, s32, arg0);
    return (s32)arg0->field_0x30.get();
}

VERIFY(0x025A0710, func_025A0710);
