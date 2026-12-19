#include "paintsplash.h"
#include "Class_02263EE8.h"

static u8 func_02263EE8(Class_02263EE8* arg0)
{
    PAINTSPLASH_FUNC(0x02263EE8, u8, arg0);
    return arg0->field_0x51D.get();
}

VERIFY(0x02263EE8, func_02263EE8);
