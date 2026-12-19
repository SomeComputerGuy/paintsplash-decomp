#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C9AD8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C9AD8, mField0x14, 0x14);

struct Returned024C9AD8 {
    u8 _pad0x2D70[0x2D70];
    be<u16> mField0x2D70;
};

PAINTSPLASH_OFFSET(Returned024C9AD8, mField0x2D70, 0x2D70);

PAINTSPLASH_OPAQUE(Object024C9AD8);

static void setField0x2D70_024C9AD8(Object024C9AD8* self, u32 value)
{
    PAINTSPLASH_FUNC(0x024C9AD8, void, self, value);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    gabi::at<Returned024C9AD8>(linked)->mField0x2D70 = static_cast<u16>(value);
    {
        u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<LockedObject024C9AD8>(lockedObject)->mField0x14 = 1u;
    }
}

VERIFY(0x024C9AD8, setField0x2D70_024C9AD8);
