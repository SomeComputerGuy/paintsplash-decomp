#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Object022C63DC);

struct Mid022C63DC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct Result022C63DC {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

struct Owner022C63DC {
    u8 _pad0xBB0[0xBB0];
    gptr<Mid022C63DC> mPtr0xBB0;
};

PAINTSPLASH_OFFSET(Owner022C63DC, mPtr0xBB0, 0xBB0);
PAINTSPLASH_OFFSET(Result022C63DC, mField0x18, 0x18);

static u32 classifyLinkedObject022C63DC(Owner022C63DC* self)
{
    PAINTSPLASH_FUNC(0x022C63DC, u32, self);
    Mid022C63DC* mid = self->mPtr0xBB0.get();
    if (!mid) return 0u;
    u32 linked = mid->mField0x4;
    if (linked == 0u) return 2u;
    Result022C63DC* result = gabi::call<Result022C63DC*>(0x0225B5D8u, linked);
    if ((result->mField0x18 & 0x112000u) == 0u) return 1u;
    return 2u;
}

VERIFY(0x022C63DC, classifyLinkedObject022C63DC);
