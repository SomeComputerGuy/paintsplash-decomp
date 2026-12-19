#include "paintsplash.h"
#include "g_globals.h"

struct GlobalMark025399C0 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark025399C0, mValue0x14, 0x14);

static u32 readDerivedByteAndMarkGlobal_025399C0(u32 self)
{
    PAINTSPLASH_FUNC(0x025399C0, u32, self);
    u32 derived = gabi::call<u32>(0x0211E564, self);
    u32 result = gabi::call<u32>(0x022AB2EC, derived);
    u32 value = result != 0u ? (u32)gabi::load<u8>(result + 8u) : 0u;
    gabi::call<GlobalMark025399C0*>(0x0211CF98, (u32)g_100B5F3C.get(), value)->mValue0x14 = 1u;
    return value;
}

VERIFY(0x025399C0, readDerivedByteAndMarkGlobal_025399C0);
