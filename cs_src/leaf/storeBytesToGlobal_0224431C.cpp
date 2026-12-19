#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

static void storeBytesToGlobal_0224431C(u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0224431C, void, first, second, third, fourth);
    gabi::store<u8>(0x10125F50u, (u8)first);
    gabi::store<u8>(0x10125F52u, (u8)third);
    gabi::store<u8>(0x10125F53u, (u8)fourth);
    gabi::store<u8>(0x10125F51u, (u8)second);
}

VERIFY(0x0224431C, storeBytesToGlobal_0224431C);
