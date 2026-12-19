#include "paintsplash.h"
#include "Class_022C4B38.h"

static s32 func_022C4B38(Class_022C4B38* arg0)
{
    PAINTSPLASH_FUNC(0x022C4B38, s32, arg0);
    return (s32)arg0->field_0x9A4.get();
}

VERIFY(0x022C4B38, func_022C4B38);
