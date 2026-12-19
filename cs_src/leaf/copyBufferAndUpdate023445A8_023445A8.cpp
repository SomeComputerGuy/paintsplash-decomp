#include "paintsplash.h"
#include "Class_023445A8.h"

static void copyBufferAndUpdate023445A8(Class_023445A8* self)
{
    PAINTSPLASH_FUNC(0x023445A8, void, self);
    u8* base = gabi::at<u8>(gabi::ea(self) + 0x208u);
    gabi::call<void>(0x02343608, base, 1u);
    gabi::call<void>(0x02343648, base, 1u);
    u32 buffer = self->field_0x27C;
    gabi::call<u32>(0xC0004888, buffer, buffer + 0x400000u, 0x200000u);
    gabi::call<void>(0x02343608, base, 0u);
    gabi::call<void>(0x02343648, base, 0u);
}

VERIFY(0x023445A8, copyBufferAndUpdate023445A8);
