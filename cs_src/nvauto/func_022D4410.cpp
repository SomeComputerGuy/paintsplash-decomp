#include "paintsplash.h"
#include "Class_022D4410.h"

static s32 func_022D4410(Class_022D4410* arg0)
{
    PAINTSPLASH_FUNC(0x022D4410, s32, arg0);
    return (s32)arg0->field_0x8.get();
}

VERIFY(0x022D4410, func_022D4410);
