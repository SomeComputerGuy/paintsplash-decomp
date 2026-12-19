#include "paintsplash.h"
#include "Class_021456D8.h"

static u8 func_021456D8(Class_021456D8* arg0)
{
    PAINTSPLASH_FUNC(0x021456D8, u8, arg0);
    return arg0->field_0x1.get();
}

VERIFY(0x021456D8, func_021456D8);
