#include "paintsplash.h"
#include "Class_024314E0.h"

static s32 func_024314E0(Class_024314E0* arg0)
{
    PAINTSPLASH_FUNC(0x024314E0, s32, arg0);
    return (s32)arg0->field_0xC.get();
}

VERIFY(0x024314E0, func_024314E0);
