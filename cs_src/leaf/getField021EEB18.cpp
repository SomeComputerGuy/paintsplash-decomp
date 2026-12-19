#include "paintsplash.h"
#include "g_globals.h"

struct Holder021EEB18 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object021EEB18 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Holder021EEB18, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object021EEB18, mField0x10, 0x10);

static u32 getField021EEB18()
{
    PAINTSPLASH_FUNC(0x021EEB18, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder021EEB18>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0920u, object);
    return gabi::at<Object021EEB18>(result)->mField0x10.get();
}

VERIFY(0x021EEB18, getField021EEB18);
