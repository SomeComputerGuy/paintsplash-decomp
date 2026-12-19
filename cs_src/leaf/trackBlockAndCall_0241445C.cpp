#include "paintsplash.h"
#include "Class_10043C80.h"

static u32 trackBlockAndCall_0241445C(Class_10043C80* self, u32 block)
{
    PAINTSPLASH_FUNC(0x0241445C, u32, self, block);
    self->mBlock0x0 = block;
    return gabi::call<u32>(0xC00044F8u, block, gabi::ea(self) + 0xA0u, 0x290u);
}

VERIFY(0x0241445C, trackBlockAndCall_0241445C);
