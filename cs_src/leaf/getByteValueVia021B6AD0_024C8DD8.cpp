#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024C8DD8 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024C8DD8, mField0x14, 0x14);

static u32 getByteValueVia021B6AD0_024C8DD8(u32 self)
{
    PAINTSPLASH_FUNC(0x024C8DD8, u32, self);
    u32 object = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    Singleton024C8DD8* singleton = gabi::at<Singleton024C8DD8>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return gabi::call<u32>(0x021B6AD0, object);
}

VERIFY(0x024C8DD8, getByteValueVia021B6AD0_024C8DD8);
