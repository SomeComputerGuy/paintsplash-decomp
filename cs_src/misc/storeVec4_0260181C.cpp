#include "paintsplash.h"

struct Self0260181C {
    u8 _pad0x200[0x200];
    be<u8> mFlag0x200;
    u8 _pad0x201[0x1F];
    be<f32> mField0x220;
    be<f32> mField0x224;
    be<f32> mField0x228;
    be<f32> mField0x22C;
};

PAINTSPLASH_OFFSET(Self0260181C, mFlag0x200, 0x200);
PAINTSPLASH_OFFSET(Self0260181C, mField0x220, 0x220);
PAINTSPLASH_OFFSET(Self0260181C, mField0x22C, 0x22C);

static void storeVec4_0260181C(Self0260181C* self, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5)
{
    PAINTSPLASH_FUNC(0x0260181C, void, self, arg1, arg2, arg3, arg4, arg5);
    if ((u8)self->mFlag0x200 != 0) {
        gabi::call<void>(0x02601754, self, arg5);
        (self->mField0x220 = arg1, self->mField0x224 = arg2, self->mField0x228 = arg3, self->mField0x22C = arg4);
    }
}

VERIFY(0x0260181C, storeVec4_0260181C);
