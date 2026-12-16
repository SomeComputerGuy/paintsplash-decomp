#include "paintsplash.h"

struct Singleton02593AF0 {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

PAINTSPLASH_OFFSET(Singleton02593AF0, mRegistered0x14, 0x14);

static u32 getValueAndRegisterSingleton_02593AF0()
{
    PAINTSPLASH_FUNC(0x02593AF0, u32);
    u32 saved = gabi::call<u32>(0x0265E8E0);
    constexpr u32 kValueAddress = 0x100B5F3Cu;
    static_assert((kValueAddress & 3u) == 0u);
    Singleton02593AF0* singleton = gabi::call<Singleton02593AF0*>(0x0211CF98, gabi::load<u32>(kValueAddress));
    singleton->mRegistered0x14 = 1u;
    return gabi::call<u32>(0x02666B0C, gabi::load<u32>(saved + 0x28u));
}

VERIFY(0x02593AF0, getValueAndRegisterSingleton_02593AF0);
