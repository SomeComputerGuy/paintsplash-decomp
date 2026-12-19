#include "paintsplash.h"
#include "Class_02635B58.h"
#include "g_globals.h"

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

static void destroyObject3_02635B58(Class_02635B58* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x02635B58, void, self, flags);
    if (self == nullptr) return;
    if (g_100B5F7C.get() != 0) {
        gabi::Local<CopiedQuad02635B58> local;
        CopiedQuad02635B58* copy = local.get();
        copy->mField0x0 = self->field_0x8; copy->mField0x4 = self->field_0xC; copy->mField0x8 = self->field_0x10; copy->mField0xC = self->field_0x14;
        gabi::call<void>(0x025E5568u, g_100B5F7C.get(), copy);
    }
    if ((flags & 1u) != 0) gabi::call<void>(0x0241406Cu, self);
}

VERIFY(0x02635B58, destroyObject3_02635B58);
