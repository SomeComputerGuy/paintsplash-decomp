#include "paintsplash.h"

struct SelfObject {
    u8 _pad0x36[0x36];
    be<u8> mField0x36;
};

PAINTSPLASH_OFFSET(SelfObject, mField0x36, 0x36);


static u32 setFlagCallAndClearFlag_02252468(SelfObject* self, u32 arg4, u32 arg5, u32 arg6, f32 argF1, f32 argF2, f32 argF3)
{
    PAINTSPLASH_FUNC(0x02252468, u32, self, arg4, arg5, arg6, argF1, argF2, argF3);
    self->mField0x36 = 1;
    u32 result = gabi::call<u32>(0x02252218, self, arg4, arg5, arg6, argF1, argF2, argF3);
    self->mField0x36 = 0;
    return result;
}

VERIFY(0x02252468, setFlagCallAndClearFlag_02252468);
