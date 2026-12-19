#include "paintsplash.h"
#include "g_globals.h"

struct Holder021EEC08 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object021EEC08 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Holder021EEC08, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object021EEC08, mField0x2C, 0x2C);

static u32 getField021EEC08()
{
    PAINTSPLASH_FUNC(0x021EEC08, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder021EEC08>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0920u, object);
    return gabi::at<Object021EEC08>(result)->mField0x2C.get();
}

VERIFY(0x021EEC08, getField021EEC08);
