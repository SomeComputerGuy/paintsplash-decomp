#include "paintsplash.h"

struct DestroyObject02635B58 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(DestroyObject02635B58, mField0x8, 0x8);
PAINTSPLASH_OFFSET(DestroyObject02635B58, mField0xC, 0xC);
PAINTSPLASH_OFFSET(DestroyObject02635B58, mField0x10, 0x10);
PAINTSPLASH_OFFSET(DestroyObject02635B58, mField0x14, 0x14);

struct CopiedQuad02635B58 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(CopiedQuad02635B58, mField0x0, 0x0);
PAINTSPLASH_OFFSET(CopiedQuad02635B58, mField0x4, 0x4);
PAINTSPLASH_OFFSET(CopiedQuad02635B58, mField0x8, 0x8);
PAINTSPLASH_OFFSET(CopiedQuad02635B58, mField0xC, 0xC);

static void destroyObject3_02635B58(DestroyObject02635B58* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02635B58, void, self, flags);
    if (self == nullptr) return;
    if (gabi::load<u32>(0x100B5F7Cu) != 0) {
        gabi::Local<CopiedQuad02635B58> local;
        CopiedQuad02635B58* copy = local.get();
        copy->mField0x0 = self->mField0x8; copy->mField0x4 = self->mField0xC; copy->mField0x8 = self->mField0x10; copy->mField0xC = self->mField0x14;
        gabi::call<void>(0x025E5568u, gabi::load<u32>(0x100B5F7Cu), copy);
    }
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02635B58, destroyObject3_02635B58);
