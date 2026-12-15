#include "paintsplash.h"

struct SoundArena026D56A4 {
    be<u32> mVtable;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u8> mField0x14;
    u8 _pad0x15[0x18 - 0x15];
    be<u32> mField0x18;
    be<u32> mField0x1C;
};

PAINTSPLASH_OFFSET(SoundArena026D56A4, mVtable, 0x0);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0x8, 0x8);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0xC, 0xC);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0x10, 0x10);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0x14, 0x14);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0x18, 0x18);
PAINTSPLASH_OFFSET(SoundArena026D56A4, mField0x1C, 0x1C);
PAINTSPLASH_SIZE(SoundArena026D56A4, 0x20);

static SoundArena026D56A4* constructArena_026D56A4(SoundArena026D56A4* arena)
{
    PAINTSPLASH_FUNC(0x026D56A4, SoundArena026D56A4*, arena);
    if (arena == nullptr)
        arena = gabi::at<SoundArena026D56A4>(gabi::call<u32>(0x02413DAC, 0x20u));
    if (arena == nullptr)
        return arena;
    arena->mVtable = 0x100AB7B0u, arena->mField0x4 = 0, arena->mField0x8 = 0, arena->mField0xC = 0, arena->mField0x10 = 0, arena->mField0x14 = 0, arena->mField0x18 = 0, arena->mField0x1C = 0;
    return arena;
}

VERIFY(0x026D56A4, constructArena_026D56A4);
