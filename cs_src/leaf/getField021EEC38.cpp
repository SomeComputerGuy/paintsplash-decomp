#include "paintsplash.h"
#include "g_globals.h"

struct Holder021EEC38 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object021EEC38 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Holder021EEC38, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object021EEC38, mField0x18, 0x18);

static u32 getField021EEC38()
{
    PAINTSPLASH_FUNC(0x021EEC38, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder021EEC38>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0920u, object);
    return gabi::at<Object021EEC38>(result)->mField0x18.get();
}

VERIFY(0x021EEC38, getField021EEC38);
