#include "paintsplash.h"
#include "Class_022C5554.h"

static u8 func_022C5554(Class_022C5554* arg0)
{
    PAINTSPLASH_FUNC(0x022C5554, u8, arg0);
    return arg0->field_0xA3D.get();
}

VERIFY(0x022C5554, func_022C5554);
