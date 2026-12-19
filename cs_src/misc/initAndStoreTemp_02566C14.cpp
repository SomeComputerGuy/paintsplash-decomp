#include "paintsplash.h"
#include "g_globals.h"

struct FlaggedHolder02566C14 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

struct SingleWord02566C14 {
    be<u32> mWord0x0;
};

PAINTSPLASH_OFFSET(FlaggedHolder02566C14, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(SingleWord02566C14, mWord0x0, 0x0);

static void initAndStoreTemp02566C14(u32 self)
{
    PAINTSPLASH_FUNC(0x02566C14, void, self);
    FlaggedHolder02566C14* flagged = gabi::at<FlaggedHolder02566C14>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    flagged->mFlag0x14 = 1;
    gabi::FrameLocal<SingleWord02566C14> temp(0x8);
    u32 value = gabi::call<u32>(0x0226DBCC, self);
    temp->mWord0x0 = value;
    gabi::call_site<void>(0x02566C50, {{31, self}}, {}, 0x022EF850, temp.get());
}

VERIFY(0x02566C14, initAndStoreTemp02566C14);
