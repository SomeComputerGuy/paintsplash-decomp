#include "paintsplash.h"
#include "g_globals.h"

static void convertTwiceMarkAndForward_0256BC0C(u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x0256BC0C, void, first, second);
    u32 converted = gabi::call<u32>(0x0211E564u, second);
    u32 forwarded = gabi::call<u32>(0x021EED14u, converted);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    gabi::call<u32>(0x0211E278u, first, gabi::load<u32>(forwarded + 0xCu));
}

VERIFY(0x0256BC0C, convertTwiceMarkAndForward_0256BC0C);
