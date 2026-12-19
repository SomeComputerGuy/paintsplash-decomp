#include "paintsplash.h"
#include "g_globals.h"

struct Holder02211074 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object02211074 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Holder02211074, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object02211074, mField0x4, 0x4);

static u32 getField02211074()
{
    PAINTSPLASH_FUNC(0x02211074, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder02211074>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0B58u, object);
    return gabi::at<Object02211074>(result)->mField0x4.get();
}

VERIFY(0x02211074, getField02211074);
