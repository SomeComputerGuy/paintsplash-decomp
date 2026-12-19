#include "paintsplash.h"
#include "Class_02648914.h"

static s32 func_02648914(Class_02648914* arg0)
{
    PAINTSPLASH_FUNC(0x02648914, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x02648914, func_02648914);
