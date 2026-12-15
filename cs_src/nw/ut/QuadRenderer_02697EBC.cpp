#include "paintsplash.h"

struct ShaderState02697EBC {
    u8 mOpaque;
};

struct QuadRenderer02697EBC {
    be<u32> mField0x0;
    ShaderState02697EBC mShaders;
    u8 _pad0x244[0x23F];
    be<u32> mField0x244;
    be<u32> mVtable;
};

PAINTSPLASH_OFFSET(QuadRenderer02697EBC, mField0x244, 0x244);
PAINTSPLASH_OFFSET(QuadRenderer02697EBC, mVtable, 0x248);

static QuadRenderer02697EBC* constructQuadRenderer_02697EBC(QuadRenderer02697EBC* self)
{
    PAINTSPLASH_FUNC(0x02697EBC, QuadRenderer02697EBC*, self);
    if (self == nullptr) {
        self = gabi::call<QuadRenderer02697EBC*>(0x02413DAC, 0x24Cu);
        if (self == nullptr) return nullptr;
    }
    self->mVtable = 0x1009E920u, self->mField0x0 = 0;
    gabi::call<void>(0x02745FEC, &self->mShaders, 3u, 0xBCu, 0x02697E1Cu);
    self->mField0x244 = 0;
    return self;
}

VERIFY(0x02697EBC, constructQuadRenderer_02697EBC);
