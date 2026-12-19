#include "paintsplash.h"
#include "Class_02616AAC.h"

static s32 func_02616AAC(Class_02616AAC* arg0)
{
    PAINTSPLASH_FUNC(0x02616AAC, s32, arg0);
    return (s32)arg0->field_0x2C.get();
}

VERIFY(0x02616AAC, func_02616AAC);
