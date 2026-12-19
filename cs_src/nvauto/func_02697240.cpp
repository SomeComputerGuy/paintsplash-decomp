#include "paintsplash.h"
#include "Class_02697240.h"

static s32 func_02697240(Class_02697240* arg0)
{
    PAINTSPLASH_FUNC(0x02697240, s32, arg0);
    return (s32)arg0->field_0x18.get();
}

VERIFY(0x02697240, func_02697240);
