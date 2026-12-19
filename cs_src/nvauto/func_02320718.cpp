#include "paintsplash.h"
#include "Class_02320718.h"

static f32 func_02320718(Class_02320718* arg0)
{
    PAINTSPLASH_FUNC(0x02320718, f32, arg0);
    return arg0->field_0xA10.get();
}

VERIFY(0x02320718, func_02320718);
