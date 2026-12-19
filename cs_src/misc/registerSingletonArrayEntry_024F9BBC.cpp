#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024F9BBC {
    u8 _pad0x14[0x14];
    be<u32> mRegistered0x14;
};

struct FloatHolder024F9BBC {
    u8 _pad0x30D4[0x30D4];
    be<f32> mValue0x30D4;
};

PAINTSPLASH_OFFSET(Singleton024F9BBC, mRegistered0x14, 0x14);
PAINTSPLASH_OFFSET(FloatHolder024F9BBC, mValue0x30D4, 0x30D4);

static f32 registerSingletonArrayEntry_024F9BBC(u32 self1, u32 index)
{
    PAINTSPLASH_FUNC(0x024F9BBC, f32, self1, index);
    u32 step = gabi::call<u32>(0x02414A40, self1);
    step = gabi::call<u32>(0x021348B0, step);
    u32 arrayBase = gabi::call<u32>(0x021B5718, step);
    Singleton024F9BBC* singleton = gabi::call<Singleton024F9BBC*>(0x0211CF98, g_100B5F3C.get());
    singleton->mRegistered0x14 = 1u;
    FloatHolder024F9BBC* holder = gabi::call<FloatHolder024F9BBC*>(0x02134350, arrayBase + 0x128u + index * 0x98u);
    return holder->mValue0x30D4;
}

VERIFY(0x024F9BBC, registerSingletonArrayEntry_024F9BBC);
