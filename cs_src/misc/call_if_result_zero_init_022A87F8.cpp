#include "paintsplash.h"

struct CallInitHolder022A87F8 {
    u8 _pad0x00[0x84];
    be<u32> mDispatch;
};

struct CallInitState022A87F8 {
    u8 _pad0x00[0x0C];
    gptr<CallInitHolder022A87F8> mField0x0C;
    be<f32> mField0x10;
    be<f32> mField0x14;
    u8 _pad0x18[0x0C];
    be<u8> mField0x24;
};

PAINTSPLASH_OFFSET(CallInitState022A87F8, mField0x0C, 0x0C);
PAINTSPLASH_OFFSET(CallInitState022A87F8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(CallInitState022A87F8, mField0x24, 0x24);
PAINTSPLASH_OFFSET(CallInitHolder022A87F8, mDispatch, 0x84);

static u32 callIfResultZeroInit022A87F8(CallInitState022A87F8* self)
{
    PAINTSPLASH_FUNC(0x022A87F8, u32, self);
    u32 target = self->mField0x0C->mDispatch;
    u32 result = gabi::call_ptr<u32>(target, self);
    if ((s32)result == 0) {
        self->mField0x24 = 0, self->mField0x14 = *gabi::at<be<f32>>(0x10126238);
    }
    return result;
}

VERIFY(0x022A87F8, callIfResultZeroInit022A87F8);
