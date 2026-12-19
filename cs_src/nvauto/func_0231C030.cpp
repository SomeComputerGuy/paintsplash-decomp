#include "paintsplash.h"
#include "Class_0231C030.h"

static s32 func_0231C030(Class_0231C030* arg0)
{
    PAINTSPLASH_FUNC(0x0231C030, s32, arg0);
    return (s32)arg0->field_0xC00.get();
}

VERIFY(0x0231C030, func_0231C030);
