#include "paintsplash.h"

struct Thing025930C4 {
    u8 _pad0x14[0x14];
    be<u32> mFlag0x14;
};

struct GlobalThing025930C4 {
    be<u32> mThing;
};

struct Holder025930C4 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Thing025930C4, mFlag0x14, 0x14);
PAINTSPLASH_OFFSET(Holder025930C4, mField0x28, 0x28);

static constexpr u32 kGlobalThingAddress025930C4 = 0x100B5F3Cu;

static Thing025930C4* updateGlobalThing_025930C4()
{
    PAINTSPLASH_FUNC(0x025930C4, Thing025930C4*);
    gabi::call<u32>(0x02666C60, (u32)gabi::call<Holder025930C4*>(0x0265E8E0)->mField0x28); Thing025930C4* thing = gabi::call<Thing025930C4*>(0x0211CF98, gabi::at<Thing025930C4>(gabi::at<GlobalThing025930C4>(kGlobalThingAddress025930C4)->mThing));
    thing->mFlag0x14 = 1u;
    return thing;
}

VERIFY(0x025930C4, updateGlobalThing_025930C4);
