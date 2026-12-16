#include "paintsplash.h"

struct Flagged02571CA4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(Flagged02571CA4, mFlag0x14, 0x14);

static Flagged02571CA4* createAndStoreGlobal_02571CA4(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x02571CA4, Flagged02571CA4*, first, second);
    u32 created = gabi::call<u32>(0x02571B38, gabi::load<u32>(0x100B5EDCu), first, second);
    Flagged02571CA4* flagged = gabi::call<Flagged02571CA4*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)+(created-created));
    flagged->mFlag0x14 = created;
    return flagged;
}

VERIFY(0x02571CA4, createAndStoreGlobal_02571CA4);
