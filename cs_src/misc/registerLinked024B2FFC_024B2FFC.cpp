#include "paintsplash.h"

struct Singleton024B2FFC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024B2FFC, mField0x14, 0x14);

static void registerLinked024B2FFC(u32 argument0, u32 argument1)
{
    PAINTSPLASH_FUNC(0x024B2FFC, void, argument0, argument1);
    u32 linked = gabi::call<u32>(0x02159148, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x80u), 0u);
    gabi::call<void>(0x02155ED8, linked, argument0, argument1);
    u32 singleton = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::at<Singleton024B2FFC>(singleton)->mField0x14 = 1u;
}

VERIFY(0x024B2FFC, registerLinked024B2FFC);
