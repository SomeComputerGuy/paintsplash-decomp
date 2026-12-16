#include "paintsplash.h"

struct ArchivePlaybackParam026D675C {
    u8 _pad0x0[0x8];
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(ArchivePlaybackParam026D675C, mField0x8, 0x8);

static u32 getArchiveSize_026D675C(void* arg3, void* arg4, u32 count)
{
    PAINTSPLASH_FUNC(0x026D675C, u32, arg3, arg4, count);
    (void)arg3;
    gabi::Local<ArchivePlaybackParam026D675C> param;
    u32 result = 0;
    if (gabi::call<u32>(0x026D172C, arg4, param.get()) != 0)
        result = param->mField0x8;
    return result * count;
}

VERIFY(0x026D675C, getArchiveSize_026D675C);
