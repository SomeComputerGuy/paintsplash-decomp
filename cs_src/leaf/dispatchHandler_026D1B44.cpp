#include "paintsplash.h"

struct VTable026D1B44 {
    u8 _pad0x84[0x84];
    be<u32> mSlot0x84;
};

struct Handler026D1B44 {
    be<u8> mEnabled0x0;
    u8 _pad0x1[0x3];
    be<u32> mTable0x4;
};

struct Self026D1B44 {
    be<u32> mField0x0;
    be<u32> mHandler0x4;
};

PAINTSPLASH_OFFSET(VTable026D1B44, mSlot0x84, 0x84);
PAINTSPLASH_OFFSET(Handler026D1B44, mEnabled0x0, 0x0);
PAINTSPLASH_OFFSET(Handler026D1B44, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Self026D1B44, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026D1B44, mHandler0x4, 0x4);

static u32 dispatchHandler_026D1B44(Self026D1B44* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026D1B44, u32, self, second, third);
    u32 result = gabi::call<u32>(0x026D1854, (u32)self->mField0x0, second, third);
    u32 handlerAddress = self->mHandler0x4;
    if (handlerAddress == 0u) {
        return result;
    }
    Handler026D1B44* handler = gabi::at<Handler026D1B44>(handlerAddress);
    if (handler->mEnabled0x0 == 0u) {
        return result;
    }
    u32 target = gabi::at<VTable026D1B44>((u32)handler->mTable0x4)->mSlot0x84;
    result |= gabi::call_ptr<u32>(target, handler, second, third);
    return result;
}

VERIFY(0x026D1B44, dispatchHandler_026D1B44);
