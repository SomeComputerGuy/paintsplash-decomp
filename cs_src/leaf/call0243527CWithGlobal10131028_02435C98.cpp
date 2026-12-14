#include "paintsplash.h"

static u32 call0243527CWithGlobal10131028_02435C98()
{
    PAINTSPLASH_FUNC(0x02435C98, u32);
    u32 value = *gabi::at<be<u32>>(0x10131028u);
    return gabi::call<u32>(0x0243527C, value);
}

VERIFY(0x02435C98, call0243527CWithGlobal10131028_02435C98);
