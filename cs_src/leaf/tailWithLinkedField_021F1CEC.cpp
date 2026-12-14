#include "paintsplash.h"

struct LinkedInner021F1CEC {
    u8 _pad0x4[0x4];
    be<u32> mField0x04;
};

struct LinkedOuter021F1CEC {
    gptr<LinkedInner021F1CEC> mNext;
};

PAINTSPLASH_OFFSET(LinkedInner021F1CEC, mField0x04, 0x4);
PAINTSPLASH_OFFSET(LinkedOuter021F1CEC, mNext, 0x0);

static u32 tailWithLinkedField_021F1CEC(LinkedOuter021F1CEC* self)
{
    PAINTSPLASH_FUNC(0x021F1CEC, u32, self);
    return gabi::call<u32>(0x021F1C7C, self->mNext->mField0x04.get());
}

VERIFY(0x021F1CEC, tailWithLinkedField_021F1CEC);
