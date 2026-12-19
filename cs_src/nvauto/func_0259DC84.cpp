#include "paintsplash.h"
#include "Class_0259DC84.h"

static s32 func_0259DC84(Class_0259DC84* arg0)
{
    PAINTSPLASH_FUNC(0x0259DC84, s32, arg0);
    return (s32)arg0->field_0x28.get();
}

VERIFY(0x0259DC84, func_0259DC84);
