#include "paintsplash.h"

struct Slot02573E20 {
    be<u32> mValue0x0;
};

struct Flagged02573E20 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02573E20, mFlag0x14, 0x14);

static u32 queryGlobalValue_02573E20()
{
    PAINTSPLASH_FUNC(0x02573E20, u32);
    u32 value = gabi::load<u32>(gabi::load<u32>(0x100B5F20u) + 0x10000u + 0xFFFF8958u);
    gabi::Local<Slot02573E20> local;
    gabi::call<void>(0x022F1C6C, local.get(), value);
    Flagged02573E20* flagged = gabi::call<Flagged02573E20*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    flagged->mFlag0x14 = 1u;
    return local->mValue0x0;
}

VERIFY(0x02573E20, queryGlobalValue_02573E20);
