#include "paintsplash.h"

PAINTSPLASH_OPAQUE(GX2Sampler022F4DAC);

struct Holder022F4DAC {
    u8 _pad0x58[0x58];
    GX2Sampler022F4DAC mSampler0x58;
};

PAINTSPLASH_OFFSET(Holder022F4DAC, mSampler0x58, 0x58);

static void initSamplerGX2_022F4DAC(Holder022F4DAC* self)
{
    PAINTSPLASH_FUNC(0x022F4DAC, void, self);
    gabi::call<void>(0xC0004F38u, &self->mSampler0x58, 2, 0);
}

VERIFY(0x022F4DAC, initSamplerGX2_022F4DAC);
