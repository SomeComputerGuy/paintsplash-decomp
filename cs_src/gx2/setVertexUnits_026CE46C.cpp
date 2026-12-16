#include "paintsplash.h"

struct VertexField026CE46C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(VertexField026CE46C, mField0x0, 0x0);

static void setVertexUnits_026CE46C(u32 unusedR3, u32 texture, u32 sampler, u32 unusedR6, VertexField026CE46C* source)
{
    PAINTSPLASH_FUNC(0x026CE46C, void, unusedR3, texture, sampler, unusedR6, source);
    (void)unusedR3;
    (void)unusedR6;
    u32 field = source->mField0x0;
    gabi::call<void>(0xc0005178, texture, field);
    gabi::call<void>(0xc0005168, sampler, field);
}

VERIFY(0x026CE46C, setVertexUnits_026CE46C);
