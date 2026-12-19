#include "paintsplash.h"
#include "g_globals.h"

struct Holder021EEBD8 {
    u8 _pad0xB8[0xB8];
    be<u32> mField0xB8;
};

struct Object021EEBD8 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Holder021EEBD8, mField0xB8, 0xB8);
PAINTSPLASH_OFFSET(Object021EEBD8, mField0x28, 0x28);

static u32 getField021EEBD8()
{
    PAINTSPLASH_FUNC(0x021EEBD8, u32);
    u32 holder = g_100B5EEC.get();
    u32 object = gabi::at<Holder021EEBD8>(holder)->mField0xB8.get();
    u32 result = gabi::call<u32>(0x022B0920u, object);
    return gabi::at<Object021EEBD8>(result)->mField0x28.get();
}

VERIFY(0x021EEBD8, getField021EEBD8);
