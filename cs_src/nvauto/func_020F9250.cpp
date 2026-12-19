#include "paintsplash.h"
#include "Class_020F9250.h"

static u8 func_020F9250(Class_020F9250* arg0)
{
    PAINTSPLASH_FUNC(0x020F9250, u8, arg0);
    return arg0->field_0xC.get();
}

VERIFY(0x020F9250, func_020F9250);
