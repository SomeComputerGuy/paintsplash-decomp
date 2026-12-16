#include "paintsplash.h"

struct Self026A3518 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

PAINTSPLASH_OFFSET(Self026A3518, mField0x4, 0x4);

static u32 setVertexUniform_026A3518(u32 self, u32 argR4, u32 argR5)
{
    PAINTSPLASH_FUNC(0x026A3518, u32, self, argR4, argR5);
    u32 resolved = gabi::call<u32>(0x0269A220, self, argR5), field = gabi::load<u32>(self + 4u);
    return gabi::call<u32>(0xC0005180, argR4, field, resolved);
}

VERIFY(0x026A3518, setVertexUniform_026A3518);
