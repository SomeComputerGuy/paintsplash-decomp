#include "paintsplash.h"

struct AttribSource026A34D8 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0x8[4];
    be<u16> mStride0xC;
};

PAINTSPLASH_OFFSET(AttribSource026A34D8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(AttribSource026A34D8, mStride0xC, 0xC);
PAINTSPLASH_SIZE(AttribSource026A34D8, 0xE);

static void submitAttribBuffer_026A34D8(AttribSource026A34D8* source, u32 index, u32 strideArg)
{
    PAINTSPLASH_FUNC(0x026A34D8, void, source, index, strideArg);
    u32 buffer = gabi::call<u32>(0x0269A220, source, strideArg);
    gabi::call<void>(0xC0004FB8, index, (u32)source->mField0x4, (u32)source->mStride0xC, buffer);
}

VERIFY(0x026A34D8, submitAttribBuffer_026A34D8);
