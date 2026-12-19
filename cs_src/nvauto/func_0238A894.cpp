#include "paintsplash.h"
#include "Class_0238A894.h"

static s32 func_0238A894(Class_0238A894* arg0)
{
    PAINTSPLASH_FUNC(0x0238A894, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x0238A894, func_0238A894);
