#include "paintsplash.h"

struct CopyDest022C55C0 {
    be<u32> mValues0x0[4];
};

struct CopySrc022C55C0 {
    u8 _pad0xB58[0xB58];
    be<u32> mValues0xB58[4];
};

PAINTSPLASH_OFFSET(CopyDest022C55C0, mValues0x0, 0);
PAINTSPLASH_OFFSET(CopySrc022C55C0, mValues0xB58, 0xB58);

static void copySourceValues_022C55C0(CopyDest022C55C0* dest, CopySrc022C55C0* src)
{
    PAINTSPLASH_FUNC(0x022C55C0, void, dest, src);
    for (u32 i = 0; i < 4; i++) {
        dest->mValues0x0[i] = src->mValues0xB58[i];
    }
}

VERIFY(0x022C55C0, copySourceValues_022C55C0);
