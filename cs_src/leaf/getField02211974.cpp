#include "paintsplash.h"
#include "g_globals.h"

struct Holder02211974 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object02211974 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder02211974, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object02211974, mField0x0, 0);

static u32 getField02211974()
{
    PAINTSPLASH_FUNC(0x02211974, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder02211974>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0B58u, object);
    return gabi::at<Object02211974>(result)->mField0x0.get();
}

VERIFY(0x02211974, getField02211974);
