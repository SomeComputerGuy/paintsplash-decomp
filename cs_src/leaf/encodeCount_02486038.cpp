#include "paintsplash.h"
#include "g_globals.h"

struct Singleton02486038 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02486038, mRegistered0x14, 0x14);

static u32 encodeCount_02486038(u32 object)
{
    PAINTSPLASH_FUNC(0x02486038, u32, object);
    u32 called = gabi::call<u32>(0x025E1B88u, object);
    u32 leadingZeros = called != 0u ? (u32)__builtin_clz(called) : 32u;
    u32 result = ((leadingZeros << 27) | (leadingZeros >> 5)) & 0x07FFFFFFu; Singleton02486038* singleton = gabi::call<Singleton02486038*>(0x0211CF98u, g_100B5F3C.get()); singleton->mRegistered0x14 = 1u;
    return result;
}

VERIFY(0x02486038, encodeCount_02486038);
