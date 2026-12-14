#include "paintsplash.h"

struct ForwardObject026423CC {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(ForwardObject026423CC, mField0xC, 0xC);

static void forwardField0xCToTarget_026423CC(ForwardObject026423CC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026423CC, void, self, argument);
    u32 fieldValue = self->mField0xC;
    gabi::call<void>(0x022216C4, gabi::load<u32>(0x100B5F58u), fieldValue, argument);
}

VERIFY(0x026423CC, forwardField0xCToTarget_026423CC);
