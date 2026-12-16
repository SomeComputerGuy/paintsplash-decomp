#include "paintsplash.h"

static constexpr u32 kLocalOff = 8u;

static constexpr u32 kSingletonSlot = 0x100B5F3Cu;

struct SingleWord02566B84 {
    be<u32> mWord0x0;
};
struct FlaggedObject02566B84 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};
PAINTSPLASH_OFFSET(FlaggedObject02566B84, mFlag0x14, 0x14);

PAINTSPLASH_OFFSET(SingleWord02566B84, mWord0x0, 0x0);
static void initAndStoreTemp02566B84(u32 self)
{
    PAINTSPLASH_FUNC(0x02566B84, void, self);
    FlaggedObject02566B84* flagged = gabi::call<FlaggedObject02566B84*>(0x0211CF98, gabi::load<u32>(kSingletonSlot));
    u32 value;
    flagged->mFlag0x14 = 1u, value = gabi::call<u32>(0x0226DBCC, self);
    gabi::FrameLocal<SingleWord02566B84> temp(kLocalOff);
    temp->mWord0x0 = value;
    gabi::call<void>(0x022EF7C0, temp.get());
}
VERIFY(0x02566B84, initAndStoreTemp02566B84);
