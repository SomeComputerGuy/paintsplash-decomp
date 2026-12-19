#include "paintsplash.h"
#include "Class_100012E8.h"

static u8 func_0200409C(Class_100012E8* arg0)
{
    PAINTSPLASH_FUNC(0x0200409C, u8, arg0);
    return arg0->field_0xC.get();
}

VERIFY(0x0200409C, func_0200409C);
