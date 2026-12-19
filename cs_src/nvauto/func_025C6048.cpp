#include "paintsplash.h"
#include "Class_025C6048.h"

static s32 func_025C6048(Class_025C6048* arg0)
{
    PAINTSPLASH_FUNC(0x025C6048, s32, arg0);
    return (s32)arg0->field_0x310.get();
}

VERIFY(0x025C6048, func_025C6048);
