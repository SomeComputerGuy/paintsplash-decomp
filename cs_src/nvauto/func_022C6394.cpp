#include "paintsplash.h"
#include "Class_022C6394.h"

static s32 func_022C6394(Class_022C6394* arg0)
{
    PAINTSPLASH_FUNC(0x022C6394, s32, arg0);
    return (s32)arg0->field_0xBAC.get();
}

VERIFY(0x022C6394, func_022C6394);
