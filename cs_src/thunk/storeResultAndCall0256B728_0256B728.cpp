#include "paintsplash.h"

struct ResultHolder0256B728 {
    be<u32> mValue0x00;
};

PAINTSPLASH_OFFSET(ResultHolder0256B728, mValue0x00, 0x0);
struct FlaggedObject0256B728 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject0256B728, mFlag0x14, 0x14);
PAINTSPLASH_OPAQUE(Self0256B728);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;

static u32 storeResultAndCall0256B728(Self0256B728* self)
{
    PAINTSPLASH_FUNC(0x0256B728, u32, self);
    FlaggedObject0256B728* flagged;
    u32 result;
    gabi::FrameLocal<ResultHolder0256B728> holder(8u);
    flagged = gabi::call<FlaggedObject0256B728*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u,
    result = gabi::call<u32>(0x0226DBCCu, self),
    holder->mValue0x00 = result;
    return gabi::call<u32>(0x022E1E80u, holder.get());
}

VERIFY(0x0256B728, storeResultAndCall0256B728);
