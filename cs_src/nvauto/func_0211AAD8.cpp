#include "paintsplash.h"
#include "Class_0211AAD8.h"

static u8 func_0211AAD8(Class_0211AAD8* arg0)
{
    PAINTSPLASH_FUNC(0x0211AAD8, u8, arg0);
    return arg0->field_0x132.get();
}

VERIFY(0x0211AAD8, func_0211AAD8);
