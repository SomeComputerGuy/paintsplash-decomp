#include "paintsplash.h"

static u32 incrementCounter_026FD7CC(u8* self, u8* counter)
{
    PAINTSPLASH_FUNC(0x026FD7CC, u32, self, counter);
    if ((s32)gabi::call<s32>(0x026FD6F0, self) == 0) {
        gabi::store<u8>(gabi::ea(self) + 0x2F5u, 1u);
        return 0u;
    }
    gabi::store<u32>(gabi::ea(counter), gabi::load<u32>(gabi::ea(counter)) + 1u);
    return 1u;
}

VERIFY(0x026FD7CC, incrementCounter_026FD7CC);
