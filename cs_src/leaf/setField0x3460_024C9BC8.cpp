#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C9BC8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C9BC8, mField0x14, 0x14);

struct Returned024C9BC8 {
    u8 _pad0x3460[0x3460];
    be<u32> mField0x3460;
};

PAINTSPLASH_OFFSET(Returned024C9BC8, mField0x3460, 0x3460);

PAINTSPLASH_OPAQUE(Object024C9BC8);

static void setField0x3460_024C9BC8(Object024C9BC8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9BC8, void, self, value);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    gabi::at<Returned024C9BC8>(linked)->mField0x3460 = value;
    {
        u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<LockedObject024C9BC8>(lockedObject)->mField0x14 = 1u;
    }
}

VERIFY(0x024C9BC8, setField0x3460_024C9BC8);
