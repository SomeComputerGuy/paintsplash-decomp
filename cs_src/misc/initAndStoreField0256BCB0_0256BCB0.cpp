#include "paintsplash.h"

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct BigHolder0256BCB0 {
    u8 _pad0x106C[0x106C];
    be<u32> mField0x106C;
};
struct FlaggedObject0256BCB0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject0256BCB0, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(BigHolder0256BCB0, mField0x106C, 0x106c);
static void initAndStoreField0256BCB0(u32 self, u32 value)
{
    PAINTSPLASH_FUNC(0x0256BCB0, void, self, value);
    u32 result;
    FlaggedObject0256BCB0* flagged = (result = gabi::call<u32>(0x0226DBCC, self), gabi::call<FlaggedObject0256BCB0*>(0x0211CF98, gabi::load<u32>(kSingletonSlot)));
    flagged->mFlag0x14 = 1u, gabi::at<BigHolder0256BCB0>(result)->mField0x106C = value;
}
VERIFY(0x0256BCB0, initAndStoreField0256BCB0);
