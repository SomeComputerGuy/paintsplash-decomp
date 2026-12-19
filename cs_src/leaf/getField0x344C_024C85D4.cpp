#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C85D4 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C85D4, mField0x14, 0x14);

struct Returned024C85D4 {
    u8 _pad0x344C[0x344C];
    be<u32> mField0x344C;
};

PAINTSPLASH_OFFSET(Returned024C85D4, mField0x344C, 0x344C);

PAINTSPLASH_OPAQUE(Object024C85D4);

static u32 getField0x344C_024C85D4(Object024C85D4* self)
{
    PAINTSPLASH_FUNC(0x024C85D4, u32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C85D4>(lockedObject)->mField0x14 = 1u;
    return static_cast<u32>(gabi::at<Returned024C85D4>(linked)->mField0x344C);
}

VERIFY(0x024C85D4, getField0x344C_024C85D4);
