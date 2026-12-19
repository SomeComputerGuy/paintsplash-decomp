#include "paintsplash.h"
#include "Class_02131C28.h"

static s32 func_02131C28(Class_02131C28* arg0)
{
    PAINTSPLASH_FUNC(0x02131C28, s32, arg0);
    return (s32)arg0->mIndex0x364.get();
}

VERIFY(0x02131C28, func_02131C28);
