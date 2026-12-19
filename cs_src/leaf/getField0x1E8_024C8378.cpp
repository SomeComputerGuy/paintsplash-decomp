#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C8378 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C8378, mField0x14, 0x14);

struct Returned024C8378 {
    u8 _pad0x1E8[0x1E8];
    be<f32> mField0x1E8;
};

PAINTSPLASH_OFFSET(Returned024C8378, mField0x1E8, 0x1E8);

PAINTSPLASH_OPAQUE(Object024C8378);

static f32 getField0x1E8_024C8378(Object024C8378* self)
{
    PAINTSPLASH_FUNC(0x024C8378, f32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<LockedObject024C8378>(lockedObject)->mField0x14 = 1u;
    return static_cast<f32>(gabi::at<Returned024C8378>(linked)->mField0x1E8);
}

VERIFY(0x024C8378, getField0x1E8_024C8378);
