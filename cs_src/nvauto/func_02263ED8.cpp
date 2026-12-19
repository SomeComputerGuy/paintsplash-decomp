#include "paintsplash.h"
#include "Class_02263ED8.h"

static f32 func_02263ED8(Class_02263ED8* arg0)
{
    PAINTSPLASH_FUNC(0x02263ED8, f32, arg0);
    return arg0->field_0x500.get();
}

VERIFY(0x02263ED8, func_02263ED8);
