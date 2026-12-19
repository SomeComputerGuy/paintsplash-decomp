#include "paintsplash.h"
#include "g_globals.h"

static void forwardToManager02505AA0(u32 argument, u32 other, f32 first, f32 second)
{
    PAINTSPLASH_FUNC(0x02505AA0, void, argument, other, first, second);
    u32 firstHolder = g_100B5EEC.get();
    u32 secondHolder = gabi::load<u32>(firstHolder + 0x188u);
    u32 thirdHolder = gabi::load<u32>(secondHolder + 4u);
    u32 target = gabi::load<u32>(thirdHolder + 0x1BCu);
    u32 transformed = gabi::call<u32>(0x0211E564, argument);
    gabi::call<void>(0x0223E4E4, gabi::load<u32>(target), transformed, other, first, second);
}

VERIFY(0x02505AA0, forwardToManager02505AA0);
