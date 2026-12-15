#include "paintsplash.h"

struct Self0273BE50 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    u8 _pad0x8[0x124];
    be<u32> mField0x12C;
    u8 _pad0x130[0x14];
    be<u32> mField0x144;
};

PAINTSPLASH_OFFSET(Self0273BE50, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0273BE50, mField0x12C, 0x12C);
PAINTSPLASH_OFFSET(Self0273BE50, mField0x144, 0x144);

static u32 f_0273BE50(Self0273BE50* self)
{
    PAINTSPLASH_FUNC(0x0273BE50, u32, self);
    u32 result = gabi::call<u32>(0x0273ED94u, gabi::ea(self) + 0x30u);
    if ((s32)result != 0) {
        return result;
    }
    result = gabi::call<u32>(0x0273E2F8u, gabi::ea(self) + 0x148u);
    if ((s32)result != 0) {
        return result;
    }
    if ((s32)(u32)self->mField0x144 != 0) {
        gabi::call<void>(0xC0004558u, (u32)self->mField0x4, (u32)self->mField0x144);
    }
    if ((s32)(u32)self->mField0x12C != 0) {
        gabi::call<void>(0xC0004558u, (u32)self->mField0x4, (u32)self->mField0x12C);
    }
    gabi::call<void>(0x0270A0BCu, self);
    gabi::call<void>(0x0273B9A8u, self);
    return 0;
}

VERIFY(0x0273BE50, f_0273BE50);
