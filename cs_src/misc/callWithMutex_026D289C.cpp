#include "paintsplash.h"

struct Self026D289C {
    u8 _pad0x29C[0x29C];
    u8 mMutex0x29C;
};

PAINTSPLASH_OFFSET(Self026D289C, mMutex0x29C, 0x29C);

static void callWithMutex_026D289C(Self026D289C* self, u32 first, u32 second)
{
    PAINTSPLASH_FUNC(0x026D289C, void, self, first, second);
    gabi::call<void>(0xC0004708u, &self->mMutex0x29C);
    gabi::call<void>(0x026D2850, gabi::at<u8>(gabi::ea(self) + 0x290u), first, second, 0xA80u);
    gabi::call<void>(0xC00047B0u, &self->mMutex0x29C);
}

VERIFY(0x026D289C, callWithMutex_026D289C);
