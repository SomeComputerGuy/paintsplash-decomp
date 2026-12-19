#include "paintsplash.h"
#include "Class_02718658.h"

static u8 func_02718658(Class_02718658* arg0)
{
    PAINTSPLASH_FUNC(0x02718658, u8, arg0);
    return arg0->field_0x4C.get();
}

VERIFY(0x02718658, func_02718658);
