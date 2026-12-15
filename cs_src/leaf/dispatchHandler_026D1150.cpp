#include "paintsplash.h"

struct VTable026D1150 {
    u8 _pad0x34[0x34];
    be<u32> mSlot0x34;
};

struct Handler026D1150 {
    be<u8> mEnabled0x0;
    u8 _pad0x1[0x3];
    be<u32> mTable0x4;
};

struct Self026D1150 {
    be<u32> mField0x0;
    be<u32> mHandler0x4;
};

PAINTSPLASH_OFFSET(VTable026D1150, mSlot0x34, 0x34);
PAINTSPLASH_OFFSET(Handler026D1150, mEnabled0x0, 0x0);
PAINTSPLASH_OFFSET(Handler026D1150, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Self026D1150, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026D1150, mHandler0x4, 0x4);

static u32 dispatchHandler_026D1150(Self026D1150* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026D1150, u32, self, second, third);
    u32 result = gabi::call<u32>(0x026D10A0, (u32)self->mField0x0, second, third);
    u32 handlerAddress = self->mHandler0x4;
    if (handlerAddress == 0u) {
        return result;
    }
    Handler026D1150* handler = gabi::at<Handler026D1150>(handlerAddress);
    if (handler->mEnabled0x0 == 0u) {
        return result;
    }
    u32 target = gabi::at<VTable026D1150>((u32)handler->mTable0x4)->mSlot0x34;
    result |= gabi::call_ptr<u32>(target, handler, second, third);
    return result;
}

VERIFY(0x026D1150, dispatchHandler_026D1150);
