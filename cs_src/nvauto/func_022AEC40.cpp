#include "paintsplash.h"
#include "Class_022AEC40.h"

static u8 func_022AEC40(Class_022AEC40* arg0)
{
    PAINTSPLASH_FUNC(0x022AEC40, u8, arg0);
    return arg0->field_0x34.get();
}

VERIFY(0x022AEC40, func_022AEC40);
