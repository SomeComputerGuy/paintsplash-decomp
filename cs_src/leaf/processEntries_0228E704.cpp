#include "paintsplash.h"
#include "g_globals.h"

struct Arg0228E704 {
    be<u32> mBase0x0;
    be<u32> mCount0x4;
};

PAINTSPLASH_OFFSET(Arg0228E704, mBase0x0, 0x0);
PAINTSPLASH_OFFSET(Arg0228E704, mCount0x4, 0x4);

static void processEntries_0228E704(u32 unused, Arg0228E704* argument)
{
    PAINTSPLASH_FUNC(0x0228E704, void, unused, argument);
    if (argument->mCount0x4 != 0u) {
        u32 index = 0u;
        for (;;) {
            u32 base = argument->mBase0x0;
            gabi::call<void>(0x02269154, gabi::load<u32>(base + index * 8u));
            ++index;
            if (index == argument->mCount0x4) {
                break;
            }
        }
    }
    gabi::call<void>(0x02251548, g_100B5EF4.get() + 0xCu);
}

VERIFY(0x0228E704, processEntries_0228E704);
