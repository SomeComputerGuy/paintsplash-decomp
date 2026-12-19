#include "paintsplash.h"
#include "g_globals.h"

struct Holder021EEC68 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object021EEC68 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(Holder021EEC68, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object021EEC68, mField0x1C, 0x1C);

static u32 getField021EEC68()
{
    PAINTSPLASH_FUNC(0x021EEC68, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder021EEC68>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0920u, object);
    return gabi::at<Object021EEC68>(result)->mField0x1C.get();
}

VERIFY(0x021EEC68, getField021EEC68);
