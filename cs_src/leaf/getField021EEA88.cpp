#include "paintsplash.h"
#include "g_globals.h"

struct Holder021EEA88 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object021EEA88 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder021EEA88, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object021EEA88, mField0x0, 0);

static u32 getField021EEA88()
{
    PAINTSPLASH_FUNC(0x021EEA88, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder021EEA88>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0920u, object);
    return gabi::at<Object021EEA88>(result)->mField0x0.get();
}

VERIFY(0x021EEA88, getField021EEA88);
