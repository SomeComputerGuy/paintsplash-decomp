#include "paintsplash.h"

struct Singleton024752CC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024752CC, mRegistered0x14, 0x14);

static u32 queryFlag_024752CC()
{
    PAINTSPLASH_FUNC(0x024752CC, u32);
    Singleton024752CC* singleton = gabi::call<Singleton024752CC*>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = 1u;
    u32 result = gabi::call<u32>(0x022124B0u, gabi::load<u32>(0x100B5F54u), 0u);
    return (result ^ 1u) & 0xFFu;
}

VERIFY(0x024752CC, queryFlag_024752CC);
