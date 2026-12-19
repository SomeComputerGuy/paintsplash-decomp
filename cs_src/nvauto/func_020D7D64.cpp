#include "paintsplash.h"
#include "Class_10011048.h"

static s32 func_020D7D64(Class_10011048* arg0)
{
    PAINTSPLASH_FUNC(0x020D7D64, s32, arg0);
    return (s32)arg0->field_0x1FAC.get();
}

VERIFY(0x020D7D64, func_020D7D64);
