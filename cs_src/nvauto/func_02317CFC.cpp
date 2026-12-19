#include "paintsplash.h"
#include "Class_02317CFC.h"

static s32 func_02317CFC(Class_02317CFC* arg0)
{
    PAINTSPLASH_FUNC(0x02317CFC, s32, arg0);
    return (s32)arg0->field_0x1028.get();
}

VERIFY(0x02317CFC, func_02317CFC);
