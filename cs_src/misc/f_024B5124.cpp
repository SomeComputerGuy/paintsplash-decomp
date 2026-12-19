#include "paintsplash.h"
#include "g_globals.h"

static void update024B5124(u8* self, u32 paramA, u32 paramB)
{
    PAINTSPLASH_FUNC(0x024B5124, void, self, paramA, paramB);
    u32 global = g_100B5F40.get();
    u32 obj = gabi::call<u32>(0x02159148, gabi::load<u32>(global + 0x80), 0);
    u32 field = gabi::load<u32>(obj + 0x498);
    gabi::call<void>(0x021D7930, gabi::call<u32>(0x0211E564, self), field != 0 ? field : obj + 0x260, paramA, paramB);
    u32 flagObj = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(flagObj + 0x14, 1);
}

VERIFY(0x024B5124, update024B5124);
