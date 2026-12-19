#include "paintsplash.h"
#include "Class_022C37EC.h"

static s32 func_022C37EC(Class_022C37EC* arg0)
{
    PAINTSPLASH_FUNC(0x022C37EC, s32, arg0);
    return (s32)arg0->field_0x9A8.get();
}

VERIFY(0x022C37EC, func_022C37EC);
