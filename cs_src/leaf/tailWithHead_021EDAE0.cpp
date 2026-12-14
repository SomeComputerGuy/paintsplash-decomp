#include "paintsplash.h"

struct Head021EDAE0 {
    gptr<u8> mHead;
};

PAINTSPLASH_OFFSET(Head021EDAE0, mHead, 0x0);

static u32 tailWithHead_021EDAE0(Head021EDAE0* self)
{
    PAINTSPLASH_FUNC(0x021EDAE0, u32, self);
    return gabi::call<u32>(0x023CADFC, self->mHead.get() + 0x1AE0);
}

VERIFY(0x021EDAE0, tailWithHead_021EDAE0);
