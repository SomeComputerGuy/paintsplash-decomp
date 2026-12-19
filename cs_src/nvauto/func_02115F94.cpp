#include "paintsplash.h"
#include "Class_02115F94.h"

static s32 func_02115F94(Class_02115F94* arg0)
{
    PAINTSPLASH_FUNC(0x02115F94, s32, arg0);
    return (s32)arg0->field_0x44.get();
}

VERIFY(0x02115F94, func_02115F94);
