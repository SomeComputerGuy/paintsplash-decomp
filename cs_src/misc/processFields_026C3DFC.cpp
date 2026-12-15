#include "paintsplash.h"

struct Source026C3DFC {
    u8 _pad0x280[0x280];
    be<u32> mField0x280;
    be<u32> mField0x284;
    be<u32> mField0x288;
};

struct Destination026C3DFC {
    u8 _pad0x78[0x78];
    be<f32> mField0x78;
    be<f32> mField0x7C;
    be<f32> mField0x80;
};

PAINTSPLASH_OFFSET(Source026C3DFC, mField0x280, 0x280);
PAINTSPLASH_OFFSET(Source026C3DFC, mField0x284, 0x284);
PAINTSPLASH_OFFSET(Source026C3DFC, mField0x288, 0x288);
PAINTSPLASH_OFFSET(Destination026C3DFC, mField0x78, 0x78);
PAINTSPLASH_OFFSET(Destination026C3DFC, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Destination026C3DFC, mField0x80, 0x80);

static void processFields026C3DFC(Source026C3DFC* self, Destination026C3DFC* output)
{
    PAINTSPLASH_FUNC(0x026C3DFC, void, self, output);
    u32 first, second, third;
    f32 value;
    first = static_cast<u32>(self->mField0x280), second = static_cast<u32>(self->mField0x284), third = static_cast<u32>(self->mField0x288), value = gabi::call<f32>(0x026BE1AC, first, output, 0x26u);
    u32 result = gabi::call<u32>(0x026CDAD0, first, value);
    output->mField0x78 = gabi::call<f32>(0x026CDB20, first, result, value), output->mField0x7C = gabi::call<f32>(0x026CDB20, second, result, value), output->mField0x80 = gabi::call<f32>(0x026CDB20, third, result, value);
}

VERIFY(0x026C3DFC, processFields026C3DFC);
