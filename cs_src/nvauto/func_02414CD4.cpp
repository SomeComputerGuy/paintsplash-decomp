#include "paintsplash.h"
#include "Class_10043DD8.h"

static s32 func_02414CD4(Class_10043DD8* arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02414CD4, s32, arg0, arg1);
    u16 temp_r7;

    temp_r7 = (u16)(gabi::load<u32>(arg1 + 4) >> 0x10 & ~0xFFFF0000u | gabi::load<u32>(arg1) << 0x10);
    if (gabi::load<u32>(arg1) == gabi::load<u32>((temp_r7 * 4 & 0x3FFFC) + (s32)arg0->mCounters0x40.get())) {
        return (s32)arg0->mBase0x3C.get() + ((s32)((s32)arg0->mShift0x34.get() & 0x20 ? 0u : (u32)temp_r7 << ((s32)arg0->mShift0x34.get() & 0x1F)));
    }
    return 0;
}

VERIFY(0x02414CD4, func_02414CD4);
