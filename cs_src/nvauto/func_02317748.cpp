#include "paintsplash.h"
#include "Class_02317748.h"

static f32 func_02317748(Class_02317748* arg0)
{
    PAINTSPLASH_FUNC(0x02317748, f32, arg0);
    return arg0->field_0x9D0.get();
}

VERIFY(0x02317748, func_02317748);
