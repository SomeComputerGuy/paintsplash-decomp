#include "paintsplash.h"

static u32 loadGlobalFloatsAndTail_02666990(u32 self, u32 arg)
{
    PAINTSPLASH_FUNC(0x02666990, u32, self, arg);
    f32 first = gabi::load<f32>(0x1009532Cu); f32 second = gabi::load<f32>(0x10095330u);
    return gabi::tail_ptr<u32>(0x02666988u, self, arg, 1u, first, second);
}

VERIFY(0x02666990, loadGlobalFloatsAndTail_02666990);
