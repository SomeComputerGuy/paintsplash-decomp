#include "paintsplash.h"
#include "Class_02696EF8.h"

static u8 func_02696EF8(Class_02696EF8* arg0)
{
    PAINTSPLASH_FUNC(0x02696EF8, u8, arg0);
    return arg0->field_0x10.get();
}

VERIFY(0x02696EF8, func_02696EF8);
