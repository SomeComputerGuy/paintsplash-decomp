#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C9118 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C9118, mField0x14, 0x14);

struct Returned024C9118 {
    u8 _pad0x2B71[0x2B71];
    be<u8> mField0x2B71;
};

PAINTSPLASH_OFFSET(Returned024C9118, mField0x2B71, 0x2B71);

PAINTSPLASH_OPAQUE(Object024C9118);

static u32 getByte0x2B71_024C9118(Object024C9118* self)
{
    PAINTSPLASH_FUNC(0x024C9118, u32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C9118>(lockedObject)->mField0x14 = 1u;
    return static_cast<u32>(gabi::at<Returned024C9118>(linked)->mField0x2B71);
}

VERIFY(0x024C9118, getByte0x2B71_024C9118);
