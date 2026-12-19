#include "paintsplash.h"
#include "Class_02478E90.h"

static s32 func_02478E90(Class_02478E90* arg0)
{
    PAINTSPLASH_FUNC(0x02478E90, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02478E90, func_02478E90);
