#include "paintsplash.h"
#include "Class_02321364.h"

static f32 func_02321354(Class_02321364* arg0)
{
    PAINTSPLASH_FUNC(0x02321354, f32, arg0);
    return arg0->field_0xB60.get();
}

VERIFY(0x02321354, func_02321354);
