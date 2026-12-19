#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024B33A8 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024B33A8, mRegistered0x14, 0x14);

static void setFlag024B3D54(u32 value)
{
    PAINTSPLASH_FUNC(0x024B3D54, void, value);
    u32 holder = gabi::load<u32>(g_100B5F40.get() + 0x7Cu);
    u32 obj = gabi::load<u32>(holder + 0x24u);
    u32 result = gabi::call<u32>(0x02375E90, obj, 0x10058B1Cu);
    if (result != 0) {
        gabi::store<u8>(result + 8u, (u8)value);
    }
    Singleton024B33A8* singleton = gabi::call<Singleton024B33A8*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1;
}

VERIFY(0x024B3D54, setFlag024B3D54);
