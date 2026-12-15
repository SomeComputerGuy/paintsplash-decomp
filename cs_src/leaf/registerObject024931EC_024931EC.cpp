#include "paintsplash.h"

static void registerObject024931EC(u32 arg1, u32 arg2)
{
    PAINTSPLASH_FUNC(0x024931EC, void, arg1, arg2);
    u32 inner = gabi::call<u32>(0x02414A40, arg1);
    u32 linked = gabi::call<u32>(0x021348B0, inner);
    u32 object = gabi::call<u32>(0x021B5718, linked);
    gabi::call<void>(0x02121A80, gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88u), 6u);
    gabi::call<void>(0x021213F8, gabi::load<u32>(gabi::load<u32>(gabi::load<u32>(0x100B5F40u) + 0x88u) + 0x30u), object);
    gabi::store<u32>(gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu)) + 0x14u, 1u);
}

VERIFY(0x024931EC, registerObject024931EC);
