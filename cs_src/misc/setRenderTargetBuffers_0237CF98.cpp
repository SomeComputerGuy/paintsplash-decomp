#include "paintsplash.h"

struct Surface0237CF98 {
    u8 _pad0xC[0xC];
    be<u32> mColorBuffer0;
    u8 _pad0x10[4];
    be<u32> mColorBuffer1;
    be<u32> mColorBuffer2;
    be<u32> mColorBuffer4;
    be<u32> mColorBuffer3;
    be<u32> mDepthBuffer;
};

PAINTSPLASH_OFFSET(Surface0237CF98, mColorBuffer0, 0xC);
PAINTSPLASH_OFFSET(Surface0237CF98, mColorBuffer1, 0x14);
PAINTSPLASH_OFFSET(Surface0237CF98, mColorBuffer2, 0x18);
PAINTSPLASH_OFFSET(Surface0237CF98, mColorBuffer4, 0x1C);
PAINTSPLASH_OFFSET(Surface0237CF98, mColorBuffer3, 0x20);
PAINTSPLASH_OFFSET(Surface0237CF98, mDepthBuffer, 0x24);

static void setRenderTargetBuffers_0237CF98(Surface0237CF98* self)
{
    PAINTSPLASH_FUNC(0x0237CF98, void, self);
    gabi::call<void>(0x0237DA94, STR(0x1003BF3C));
    gabi::call<void>(0xC0004FE0, self->mColorBuffer0 + 0x3C, 0u);
    gabi::call<void>(0xC0004FE0, self->mColorBuffer1 + 0x3C, 1u);
    gabi::call<void>(0xC0004FE0, self->mColorBuffer2 + 0x3C, 2u);
    gabi::call<void>(0xC0004FE0, self->mColorBuffer3 + 0x3C, 3u);
    gabi::call<void>(0xC0004FE0, self->mColorBuffer4 + 0x3C, 4u);
    gabi::call<void>(0xC0005038, self->mDepthBuffer + 0x3C);
    gabi::call<void>(0xC0004E88, 1u, 0u);
}

VERIFY(0x0237CF98, setRenderTargetBuffers_0237CF98);
