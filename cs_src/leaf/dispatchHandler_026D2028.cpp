#include "paintsplash.h"

struct VTable026D2028 {
    u8 _pad0x5C[0x5C];
    be<u32> mSlot0x5C;
};

struct Handler026D2028 {
    be<u8> mEnabled0x0;
    u8 _pad0x1[0x3];
    be<u32> mTable0x4;
};

struct Self026D2028 {
    be<u32> mField0x0;
    be<u32> mHandler0x4;
};

PAINTSPLASH_OFFSET(VTable026D2028, mSlot0x5C, 0x5C);
PAINTSPLASH_OFFSET(Handler026D2028, mEnabled0x0, 0x0);
PAINTSPLASH_OFFSET(Handler026D2028, mTable0x4, 0x4);
PAINTSPLASH_OFFSET(Self026D2028, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Self026D2028, mHandler0x4, 0x4);

static u32 dispatchHandler_026D2028(Self026D2028* self, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x026D2028, u32, self, second, third);
    u32 result = gabi::call<u32>(0x026D1FC4, (u32)self->mField0x0, second, third);
    u32 handlerAddress = self->mHandler0x4;
    if (handlerAddress == 0u) {
        return result;
    }
    Handler026D2028* handler = gabi::at<Handler026D2028>(handlerAddress);
    if (handler->mEnabled0x0 == 0u) {
        return result;
    }
    u32 target = gabi::at<VTable026D2028>((u32)handler->mTable0x4)->mSlot0x5C;
    result |= gabi::call_ptr<u32>(target, handler, second, third);
    return result;
}

VERIFY(0x026D2028, dispatchHandler_026D2028);
