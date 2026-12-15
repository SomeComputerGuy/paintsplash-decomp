#include "paintsplash.h"

struct SoundObject0270AE60 {
    be<u32> mField0x0;
    be<u8> mField0x4;
    be<u8> mField0x5;
    u8 _pad0x6[2];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u8> mField0x28;
};

PAINTSPLASH_OFFSET(SoundObject0270AE60, mField0x4, 4);
PAINTSPLASH_OFFSET(SoundObject0270AE60, mField0x5, 5);
PAINTSPLASH_OFFSET(SoundObject0270AE60, mField0x28, 0x28);

static void initializeSoundObject_0270AE60(SoundObject0270AE60* self)
{
    PAINTSPLASH_FUNC(0x0270AE60, void, self);
    u32 carried = 0;
    carried += 1; self->mField0x14 = carried ^ 1u;
    carried += 1; self->mField0x20 = carried ^ 2u;
    carried += 1; self->mField0x4 = carried ^ 3u;
    carried += 1; self->mField0x10 = carried ^ 4u;
    carried += 1; self->mField0x8 = carried ^ 5u;
    carried += 1; self->mField0x24 = carried ^ 6u;
    carried += 1; self->mField0x28 = carried ^ 7u;
    carried += 1; self->mField0x1C = carried ^ 8u;
    carried += 1; self->mField0xC = carried ^ 9u;
    carried += 1; self->mField0x5 = carried ^ 10u;
    carried += 1; self->mField0x0 = carried ^ 11u;
    carried += 1; self->mField0x18 = carried ^ 12u;
}

VERIFY(0x0270AE60, initializeSoundObject_0270AE60);
