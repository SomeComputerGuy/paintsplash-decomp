#include "paintsplash.h"

static u32 lookup0270D678(u8* self)
{
    PAINTSPLASH_FUNC(0x0270D678, u32, self);
    u32 index = gabi::call<u32>(0x0270A800, 1u);
    u32 entry = *gabi::at<be<u32>>(gabi::ea(self) + 0x60u + (((index << 2) | (index >> 30)) & ~3u));
    if ((s32)entry == 0) {
        return 0xFFFFFFFFu;
    }
    u32 index2 = gabi::call<u32>(0x0270A800, 1u);
    u32 entry2 = *gabi::at<be<u32>>(gabi::ea(self) + 0x60u + (((index2 << 2) | (index2 >> 30)) & ~3u));
    return *gabi::at<be<u32>>(entry2 + 0x60u);
}

VERIFY(0x0270D678, lookup0270D678);
