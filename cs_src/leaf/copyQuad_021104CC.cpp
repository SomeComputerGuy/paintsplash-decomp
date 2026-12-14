#include "paintsplash.h"

struct Quad021104CC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_SIZE(Quad021104CC, 0x10);

static void copyQuad_021104CC(Quad021104CC* dst, Quad021104CC* src)
{
    PAINTSPLASH_FUNC(0x021104CC, void, dst, src);
    dst->mField0x0 = src->mField0x0;
    dst->mField0x4 = src->mField0x4;
    dst->mField0x8 = src->mField0x8;
    dst->mField0xC = src->mField0xC;
}

VERIFY(0x021104CC, copyQuad_021104CC);
