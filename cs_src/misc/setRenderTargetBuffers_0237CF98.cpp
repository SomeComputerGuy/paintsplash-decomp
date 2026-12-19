#include "paintsplash.h"
#include "Class_0237CF98.h"

static void setRenderTargetBuffers_0237CF98(Class_0237CF98* self)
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
