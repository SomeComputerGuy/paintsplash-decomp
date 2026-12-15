#include "paintsplash.h"

struct Holder0263F100 {
    be<u32> mInner;
    u8 _pad0x49[0x49 - 4];
    be<u8> mFlag;
    u8 _pad0x4A[0x50 - 0x4A];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(Holder0263F100, mFlag, 0x49);
PAINTSPLASH_OFFSET(Holder0263F100, mValue, 0x50);

static u32 classifyValue_0263F100(Holder0263F100* self)
{
    PAINTSPLASH_FUNC(0x0263F100, u32, self);
    f32 value = self->mValue;
    if (value > gabi::load<f32>(0x10093330)) {
        return self->mFlag == 0u ? 0u : 2u;
    }
    if (value < gabi::load<f32>(0x10093334)) {
        return self->mFlag == 0u ? 1u : 3u;
    }
    u32 innerResult = gabi::call<u32>(0x026618EC, (u32)self->mInner);
    return !(gabi::load<f32>(innerResult) < gabi::load<f32>(0x10093320))
        ? (self->mFlag == 0u ? 1u : 3u) : (self->mFlag == 0u ? 0u : 2u);
}

VERIFY(0x0263F100, classifyValue_0263F100);
