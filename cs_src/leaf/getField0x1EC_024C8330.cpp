#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C8330 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C8330, mField0x14, 0x14);

struct Returned024C8330 {
    u8 _pad0x1EC[0x1EC];
    be<f32> mField0x1EC;
};

PAINTSPLASH_OFFSET(Returned024C8330, mField0x1EC, 0x1EC);

PAINTSPLASH_OPAQUE(Object024C8330);

static f32 getField0x1EC_024C8330(Object024C8330* self)
{
    PAINTSPLASH_FUNC(0x024C8330, f32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C8330>(lockedObject)->mField0x14 = 1u;
    return static_cast<f32>(gabi::at<Returned024C8330>(linked)->mField0x1EC);
}

VERIFY(0x024C8330, getField0x1EC_024C8330);
