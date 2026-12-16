#include "paintsplash.h"

struct Object026EDC3C {
    u8 _pad0x14[0x14];
    be<u8> mByte0x14;
};

struct Triple026EDC3C {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    be<u32> mThird0x8;
};

PAINTSPLASH_OFFSET(Object026EDC3C, mByte0x14, 0x14);
PAINTSPLASH_OFFSET(Triple026EDC3C, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(Triple026EDC3C, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(Triple026EDC3C, mThird0x8, 0x8);

static void runDelayCallback_026EDC3C(Object026EDC3C* self, u32 param4, Triple026EDC3C* source, u32 param6, u32 param7, u32 mode)
{
    PAINTSPLASH_FUNC(0x026EDC3C, void, self, param4, source, param6, param7, mode);
    if (self->mByte0x14.get() != 0 && mode != 3u) {
        gabi::Local<Triple026EDC3C> local;
        *local.get() = *source;
        gabi::call<void>(0xC0004D30u, local.get(), reinterpret_cast<u8*>(self) + 0x34);
    }
}

VERIFY(0x026EDC3C, runDelayCallback_026EDC3C);
