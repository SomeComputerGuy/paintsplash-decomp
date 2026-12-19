#include "paintsplash.h"
#include "g_globals.h"

struct Singleton024FA0DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Singleton024FA0DC, mField0x14, 0x14);

static void registerObject024FA0DC(u32 argument0, u32 index)
{
    PAINTSPLASH_FUNC(0x024FA0DC, void, argument0, index);
    u32 first = gabi::call<u32>(0x02414A40, argument0);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 third = gabi::call<u32>(0x021B5718, second);
    u32 entry = gabi::call<u32>(0x02134328, third + 0x128u + index * 0x98u);
    u32 value = gabi::call<u32>(0x021B3704, entry);
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::at<Singleton024FA0DC>(singleton)->mField0x14 = (s32)value == 0 ? 2u : 0u;
}

VERIFY(0x024FA0DC, registerObject024FA0DC);
