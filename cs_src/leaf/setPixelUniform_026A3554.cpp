#include "paintsplash.h"

static u32 setPixelUniform_026A3554(u32 self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x026A3554, u32, self, argR4, argR5);
    u32 resolved = gabi::call<u32>(0x0269A220, self, argR5), field = gabi::load<u32>(self + 4u);
    return gabi::call<u32>(0xC00050B0, argR4, field, resolved);
}

VERIFY(0x026A3554, setPixelUniform_026A3554);
