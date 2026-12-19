#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C9B20 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C9B20, mField0x14, 0x14);

struct Returned024C9B20 {
    u8 _pad0x2D70[0x2D70];
    be<s16> mField0x2D70;
};

PAINTSPLASH_OFFSET(Returned024C9B20, mField0x2D70, 0x2D70);

PAINTSPLASH_OPAQUE(Object024C9B20);

static u32 getField0x2D70_024C9B20(Object024C9B20* self)
{
    PAINTSPLASH_FUNC(0x024C9B20, u32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C9B20>(lockedObject)->mField0x14 = 1u;
    return static_cast<u32>(static_cast<s32>(gabi::at<Returned024C9B20>(linked)->mField0x2D70));
}

VERIFY(0x024C9B20, getField0x2D70_024C9B20);
