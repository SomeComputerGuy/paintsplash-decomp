#include "paintsplash.h"

struct Quad025E4758 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(Quad025E4758, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Quad025E4758, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Quad025E4758, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Quad025E4758, mField0xC, 0xC);

static void copyConverted_025E4758(Quad025E4758* self, u32 other)
{
    PAINTSPLASH_FUNC(0x025E4758, void, self, other);
    u32 converted = gabi::call<u32>(0x025E4604, other);
    gabi::FrameLocal<Quad025E4758> local(8);
    gabi::call<void>(0x025E4448, local.get(), converted);
    *self = *local;
}

VERIFY(0x025E4758, copyConverted_025E4758);
