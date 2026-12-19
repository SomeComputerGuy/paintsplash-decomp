#include "paintsplash.h"
#include "Class_026DC16C.h"

static u32 freeVoice026DC16C(Class_026DC16C* self)
{
    PAINTSPLASH_FUNC(0x026DC16C, u32, self);
    u32 handle = self->mHandle0x8;
    if (handle != 0) {
        self->mHandle0x8 = 0;
        gabi::call<void>(0xC00045E0);
        gabi::call<void>(0xC0004B38, handle);
    }
    return gabi::call<u32>(0x026DC0F4, self);
}

VERIFY(0x026DC16C, freeVoice026DC16C);
