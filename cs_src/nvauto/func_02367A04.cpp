#include "paintsplash.h"
#include "Class_10039CF4.h"

static s32 func_02367A04(Class_10039CF4* arg0)
{
    PAINTSPLASH_FUNC(0x02367A04, s32, arg0);
    return (s32)arg0->mIndex0x18.get();
}

VERIFY(0x02367A04, func_02367A04);
