#include "paintsplash.h"

struct LocalData02563CB0 {
    u8 _pad0x00[0x10];
};

struct FlaggedObject02563CB0 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

PAINTSPLASH_OFFSET(FlaggedObject02563CB0, mFlag0x14, 0x14);

static const u32 kFlaggedObjectSlot = 0x100B5F3Cu;
static const u32 kInitArgumentSlot = 0x100B5F04u;

static FlaggedObject02563CB0* initLocalAndCall02563CB0()
{
    PAINTSPLASH_FUNC(0x02563CB0, FlaggedObject02563CB0*);
    gabi::FrameLocal<LocalData02563CB0> local(8u);
    u32 intermediate;
    FlaggedObject02563CB0* flagged;
    gabi::call<void>(0x022DEE38u, local.get(), gabi::load<u32>(kInitArgumentSlot), 0u),
    intermediate = gabi::call<u32>(0x0226DBCCu, local.get()),
    gabi::call<void>(0x022DE930u, intermediate),
    flagged = gabi::call<FlaggedObject02563CB0*>(0x0211CF98u, gabi::load<u32>(kFlaggedObjectSlot)),
    flagged->mFlag0x14 = 1u;
    return flagged;
}

VERIFY(0x02563CB0, initLocalAndCall02563CB0);
