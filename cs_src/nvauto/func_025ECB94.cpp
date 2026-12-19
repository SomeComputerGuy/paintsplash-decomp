#include "paintsplash.h"
#include "Class_025ECB94.h"

static s32 func_025ECB94(Class_025ECB94* arg0)
{
    PAINTSPLASH_FUNC(0x025ECB94, s32, arg0);
    return (s32)arg0->field_0x1984.get();
}

VERIFY(0x025ECB94, func_025ECB94);
