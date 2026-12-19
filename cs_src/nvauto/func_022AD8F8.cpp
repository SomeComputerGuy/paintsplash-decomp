#include "paintsplash.h"
#include "Class_022AD8F8.h"

static f32 func_022AD8F8(Class_022AD8F8* arg0)
{
    PAINTSPLASH_FUNC(0x022AD8F8, f32, arg0);
    return arg0->field_0x68.get();
}

VERIFY(0x022AD8F8, func_022AD8F8);
