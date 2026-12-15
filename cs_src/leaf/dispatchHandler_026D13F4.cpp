#include "paintsplash.h"

struct VTable026D13F4 {
    u8 _pad0x7C[0x7C];
    be<u32> mSlot0x7C;
};

struct Handler026D13F4 {
    be<u8> mEnabled0x0;
    u8 _pad0x1[0x3];
    be<u32> mTable0x4;
};

struct Self026D13F4 {
    be<u32> mField0x0;
    be<u32> mHandler0x4;
};

PAINTSPLASH_OFFSET(VTable026D13F4, mSlot0x7C, 0x7C);
PAINTSPLASH_OFFSET(Handler026D13F4, mEnabled0x0, 0x0);
PAINTSPLASH_OFFSET(Handler026D13F4, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Self026D13F4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026D13F4, mHandler0x4, 0x4);

static u32 dispatchHandler_026D13F4(Self026D13F4* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026D13F4, u32, self, second, third);
    u32 result = gabi::call<u32>(0x026D1344, (u32)self->mField0x0, second, third);
    u32 handlerAddress = self->mHandler0x4;
    if (handlerAddress == 0u) {
        return result;
    }
    Handler026D13F4* handler = gabi::at<Handler026D13F4>(handlerAddress);
    if (handler->mEnabled0x0 == 0u) {
        return result;
    }
    u32 target = gabi::at<VTable026D13F4>((u32)handler->mTable0x4)->mSlot0x7C;
    result |= gabi::call_ptr<u32>(target, handler, second, third);
    return result;
}

VERIFY(0x026D13F4, dispatchHandler_026D13F4);
