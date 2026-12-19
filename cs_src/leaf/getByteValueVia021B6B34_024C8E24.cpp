#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024C8E24 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024C8E24, mField0x14, 0x14);

static u32 getByteValueVia021B6B34_024C8E24(u32 self)
{
    PAINTSPLASH_FUNC(0x024C8E24, u32, self);
    u32 object = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, self));
    Singleton024C8E24* singleton = gabi::at<Singleton024C8E24>(gabi::call<u32>(0x0211CF98, g_100B5F3C.get()));
    singleton->mField0x14 = 1;
    return gabi::call<u32>(0x021B6B34, object);
}

VERIFY(0x024C8E24, getByteValueVia021B6B34_024C8E24);
