#include "paintsplash.h"
#include "Class_0259DB78.h"

static s32 func_0259DB78(Class_0259DB78* arg0)
{
    PAINTSPLASH_FUNC(0x0259DB78, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x0259DB78, func_0259DB78);
