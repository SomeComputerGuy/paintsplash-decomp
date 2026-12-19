#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02594390 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct Flagged02594390 {
    u8 _pad0x288[0x288];
    be<u8> mField0x288;
    be<u8> mField0x289;
};

PAINTSPLASH_OFFSET(Singleton02594390, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(Flagged02594390, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Flagged02594390, mField0x289, 0x289);

static u32 clearFlagsIfObject_02594390(u32 object)
{
    PAINTSPLASH_FUNC(0x02594390, u32, object);
    u32 converted = gabi::call<u32>(0x0211E564, object);
    u32 holder = gabi::call<u32>(0x0265E8E0);
    Flagged02594390* flagged = gabi::call<Flagged02594390*>(0x02658F0C, holder, converted);
    if (flagged) flagged->mField0x288 = flagged->mField0x289 = 0; Singleton02594390* singleton = gabi::call<Singleton02594390*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    return gabi::ea(singleton);
}

VERIFY(0x02594390, clearFlagsIfObject_02594390);
