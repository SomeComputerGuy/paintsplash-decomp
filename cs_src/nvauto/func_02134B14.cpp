#include "paintsplash.h"
#include "Class_02134B14.h"

static s32 func_02134B14(Class_02134B14* arg0)
{
    PAINTSPLASH_FUNC(0x02134B14, s32, arg0);
    return (s32)arg0->field_0x0.get();
}

VERIFY(0x02134B14, func_02134B14);
