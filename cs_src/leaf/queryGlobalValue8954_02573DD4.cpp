#include "paintsplash.h"

struct Slot02573DD4 {
    be<u32> mValue0x0;
};

struct Flagged02573DD4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02573DD4, mFlag0x14, 0x14);

static u32 queryGlobalValue_02573DD4()
{
    PAINTSPLASH_FUNC(0x02573DD4, u32);
    u32 value = gabi::load<u32>(gabi::load<u32>(0x100B5F20u) + 0x10000u + 0xFFFF8954u);
    gabi::Local<Slot02573DD4> local;
    gabi::call<void>(0x022F1C6C, local.get(), value);
    Flagged02573DD4* flagged = gabi::call<Flagged02573DD4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mFlag0x14 = 1u;
    return local->mValue0x0;
}

VERIFY(0x02573DD4, queryGlobalValue_02573DD4);
