#include "paintsplash.h"

struct Log026D6E24 {
    u8 _pad0x808[0x808];
    be<u32> mWriting;
};

PAINTSPLASH_OFFSET(Log026D6E24, mWriting, 0x808);

static void clearOtherBuffer_026D6E24(Log026D6E24* self)
{
    PAINTSPLASH_FUNC(0x026D6E24, void, self);
    u32 writing = self->mWriting;
    if (writing == gabi::ea(self)) {
        gabi::call<void>(0x026D6E10, gabi::at<u8>(gabi::ea(self) + 0x404));
    } else if (writing == gabi::ea(self) + 0x404) {
        gabi::call<void>(0x026D6E10, self);
    }
}

VERIFY(0x026D6E24, clearOtherBuffer_026D6E24);
