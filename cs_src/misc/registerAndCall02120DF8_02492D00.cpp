#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02492D00 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02492D00, mRegistered0x14, 0x14);

static u32 registerAndCall02120DF8_02492D00()
{
    PAINTSPLASH_FUNC(0x02492D00, u32);
    Singleton02492D00* singleton = gabi::call<Singleton02492D00*>(0x0211CF98, g_100B5F3C.get());
    {
        singleton->mRegistered0x14 = 1u;
    }
    u32 object = gabi::load<u32>(gabi::load<u32>(g_100B5F40.get() + 0x88u) + 0x1Cu);
    return gabi::call<u32>(0x02120DF8, object);
}

VERIFY(0x02492D00, registerAndCall02120DF8_02492D00);
