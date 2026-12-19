#include "paintsplash.h"
#include "g_globals.h"

static u32 loadGlobalFloatsAndTail_02666990(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02666990, u32, self, arg);
    f32 first = g_1009532C.get(); f32 second = g_10095330.get();
    return gabi::tail_ptr<u32>(0x02666988u, self, arg, 1u, first, second);
}

VERIFY(0x02666990, loadGlobalFloatsAndTail_02666990);
