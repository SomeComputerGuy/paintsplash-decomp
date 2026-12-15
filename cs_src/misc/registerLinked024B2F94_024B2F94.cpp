#include "paintsplash.h"

struct Singleton024B2F94 {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024B2F94, mField0x14, 0x14);

static void registerLinked024B2F94(u32 argument)
{
    PAINTSPLASH_FUNC(0x024B2F94, void, argument);
    u32 linked = gabi::call<u32>(0x02159148, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x80u), 0u);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Singleton024B2F94>(singleton)->mField0x14 = 1u;
    gabi::call<void>(0x02155E50, linked, argument);
}

VERIFY(0x024B2F94, registerLinked024B2F94);
