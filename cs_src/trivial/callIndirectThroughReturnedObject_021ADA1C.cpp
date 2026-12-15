#include "paintsplash.h"

struct Sub021ADA1C {
    u8 _pad0x04[0x04];
    be<u32> mHolder0x04;
};

PAINTSPLASH_OFFSET(Sub021ADA1C, mHolder0x04, 0x04);

static void callIndirectThroughReturnedObject021ADA1C(void* self)
{
    PAINTSPLASH_FUNC(0x021ADA1C, void, self);
    Sub021ADA1C* sub = gabi::at<Sub021ADA1C>(gabi::ea(self) + 0x2FD0);
    Sub021ADA1C* result = gabi::call<Sub021ADA1C*>(0x02414A40, sub);
    void* holder = gabi::at<void>(result->mHolder0x04);
    u32 fn = gabi::load<u32>(gabi::ea(holder) + 0x34);
    gabi::call_ptr<void>(fn, result);
}

VERIFY(0x021ADA1C, callIndirectThroughReturnedObject021ADA1C);
