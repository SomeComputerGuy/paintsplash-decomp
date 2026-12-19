#include "paintsplash.h"
#include "g_globals.h"

struct LockedObject024C9090 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(LockedObject024C9090, mField0x14, 0x14);

struct Returned024C9090 {
    u8 _pad0x291C[0x291C];
    be<u8> mField0x291C;
};

PAINTSPLASH_OFFSET(Returned024C9090, mField0x291C, 0x291C);

PAINTSPLASH_OPAQUE(Object024C9090);

static u32 getByte0x291C_024C9090(Object024C9090* self)
{
    PAINTSPLASH_FUNC(0x024C9090, u32, self);
    u32 dispatched = gabi::call<u32>(0x02414A40, self);
    u32 linked = gabi::call<u32>(0x021348B0, dispatched);
    u8 savedField = gabi::at<Returned024C9090>(linked)->mField0x291C;
    {
        u32 lockedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
        gabi::at<LockedObject024C9090>(lockedObject)->mField0x14 = 1u;
    }
    return savedField;
}

VERIFY(0x024C9090, getByte0x291C_024C9090);
