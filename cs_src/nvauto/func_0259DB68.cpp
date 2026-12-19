#include "paintsplash.h"
#include "Class_0259DB68.h"

static s32 func_0259DB68(Class_0259DB68* arg0)
{
    PAINTSPLASH_FUNC(0x0259DB68, s32, arg0);
    return (s32)arg0->field_0x38.get();
}

VERIFY(0x0259DB68, func_0259DB68);
