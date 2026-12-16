#include "paintsplash.h"

struct Sub0226E188 {
    u8 mField0x0;
};

struct Owner0226E188 {
    u8 _pad0x4[0x4];
    Sub0226E188 mSub0x4;
};

PAINTSPLASH_OFFSET(Owner0226E188, mSub0x4, 0x4);

static void initSubObject0226E188(Owner0226E188* self, u32 argumentR4, u32 argumentR5, u32 argumentR6)
{
    PAINTSPLASH_FUNC(0x0226E188, void, self, argumentR4, argumentR5, argumentR6);
    gabi::call<void>(0x0226FA24, &self->mSub0x4, argumentR4, argumentR5, argumentR6);
    gabi::call<void>(0x02270694, &self->mSub0x4, 0x1002AA6Cu, 1u);
    gabi::call<void>(0x02271230, &self->mSub0x4);
}

VERIFY(0x0226E188, initSubObject0226E188);
