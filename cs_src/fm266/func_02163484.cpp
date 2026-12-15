#include "paintsplash.h"

static void func02163484(u32 self, u32 argument2, f64 value)
{
    PAINTSPLASH_FUNC(0x02163484, void, self, argument2, value);
    u32 entry = self + gabi::load<u32>(self + 0x57CCu) * 0x28u;
    if ((s32)gabi::load<u32>(entry + 0x4Cu) != 1)
        return;
    u32 nextEntry = entry + 0x28u;
    u32 current = gabi::load<u32>(nextEntry + 0x10u);
    if (current == 0)
        return;
    u32 function = gabi::load<u32>(gabi::load<u32>(current + 0x24u) + 0xBCu);
    u32 result = gabi::call_ptr<u32>(function, current);
    if (result == 0)
        return;
    u32 second = (current = gabi::load<u32>(nextEntry + 0x10u), function = gabi::load<u32>(gabi::load<u32>(current + 0x24u) + 0xBCu), gabi::call_ptr<u32>(function, current));
    gabi::call<void>(0x0239BDECu, second, argument2);
    u32 third = (current = gabi::load<u32>(nextEntry + 0x10u), function = gabi::load<u32>(gabi::load<u32>(current + 0x24u) + 0xBCu), gabi::call_ptr<u32>(function, current));
    gabi::call<void>(0x0239B684u, third, value);
    gabi::store<u8>(self + 0x5824u, 1u);
}

VERIFY(0x02163484, func02163484);
