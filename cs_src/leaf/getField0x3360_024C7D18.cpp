#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C7D18 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C7D18, mField0x14, 0x14);

struct Returned024C7D18 {
    u8 _pad0x3360[0x3360];
    be<u32> mField0x3360;
};

PAINTSPLASH_OFFSET(Returned024C7D18, mField0x3360, 0x3360);

PAINTSPLASH_OPAQUE(Object024C7D18);

static u32 getField0x3360_024C7D18(Object024C7D18* self)
{
    PAINTSPLASH_FUNC(0x024C7D18, u32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C7D18>(lockedObject)->mField0x14 = 1u;
    return static_cast<u32>(gabi::at<Returned024C7D18>(linked)->mField0x3360);
}

VERIFY(0x024C7D18, getField0x3360_024C7D18);
