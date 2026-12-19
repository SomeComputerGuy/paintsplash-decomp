#include "paintsplash.h"
#include "Class_025A0718.h"

static s32 func_025A0718(Class_025A0718* arg0)
{
    PAINTSPLASH_FUNC(0x025A0718, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x025A0718, func_025A0718);
