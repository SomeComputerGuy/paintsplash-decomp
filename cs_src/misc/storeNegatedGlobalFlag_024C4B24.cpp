#include "paintsplash.h"

struct Singleton024C4B24 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton024C4B24, mRegistered0x14, 0x14);

static u32 storeNegatedGlobalFlag024C4B24()
{
    PAINTSPLASH_FUNC(0x024C4B24, u32);
    u32 result = gabi::call<u32>(0x02192340, gabi::load<u32>(0x100B5F44u));
    Singleton024C4B24* singleton = gabi::call<Singleton024C4B24*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    singleton->mRegistered0x14 = result ^ 1u;
    return gabi::ea(singleton);
}

VERIFY(0x024C4B24, storeNegatedGlobalFlag024C4B24);
