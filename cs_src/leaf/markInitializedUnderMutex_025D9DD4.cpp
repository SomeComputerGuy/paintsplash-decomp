#include "paintsplash.h"

struct MutexHolder025D9DD4 {
    u8 _pad0x60[0x60];
    be<u32> mField0x60;
    u8 _pad0x64[0x70 - 0x64];
    be<u8> mField0x70;
};

PAINTSPLASH_OFFSET(MutexHolder025D9DD4, mField0x60, 0x60);
PAINTSPLASH_OFFSET(MutexHolder025D9DD4, mField0x70, 0x70);

static void markInitializedUnderMutex_025D9DD4(MutexHolder025D9DD4* self)
{
    PAINTSPLASH_FUNC(0x025D9DD4, void, self);
    u8* mutex = gabi::at<u8>(gabi::ea(self) + 0x8Cu);
    gabi::call<void>(0xC0004650u, mutex);
    self->mField0x60 = 0;
    gabi::call<void>(0xC0004658u, mutex);
    self->mField0x70 = 1;
}

VERIFY(0x025D9DD4, markInitializedUnderMutex_025D9DD4);
