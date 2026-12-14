#include "paintsplash.h"

static s32 lookupS16_026F5890(u32 index)
{
    PAINTSPLASH_FUNC(0x026F5890, s32, index);
    return gabi::at<be<s16>>(0x100ABFD4)[index];
}

VERIFY(0x026F5890, lookupS16_026F5890);
