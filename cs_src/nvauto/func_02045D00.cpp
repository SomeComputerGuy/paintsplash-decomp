#include "paintsplash.h"
#include "Class_02045D00.h"

static s32 func_02045D00(Class_02045D00* arg0)
{
    PAINTSPLASH_FUNC(0x02045D00, s32, arg0);
    return (s32)arg0->field_0x4.get();
}

VERIFY(0x02045D00, func_02045D00);
