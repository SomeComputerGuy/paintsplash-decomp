#include "paintsplash.h"

struct Thing02593088 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

struct GlobalThing02593088 {
    be<u32> mThing;
};

struct Holder02593088 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Thing02593088, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Holder02593088, mField0x28, 0x28);

static constexpr u32 kGlobalThingAddress02593088 = 0x100B5F3Cu;

static u32 initGlobalThing_02593088()
{
    PAINTSPLASH_FUNC(0x02593088, u32);
    Thing02593088* thing = gabi::call<Thing02593088*>(0x0211CF98, gabi::at<Thing02593088>(gabi::at<GlobalThing02593088>(kGlobalThingAddress02593088)->mThing));
    thing->mFlag0x14 = 1u;
    return gabi::call<u32>(0x02666CA4, (u32)gabi::call<Holder02593088*>(0x0265E8E0)->mField0x28);
}

VERIFY(0x02593088, initGlobalThing_02593088);
