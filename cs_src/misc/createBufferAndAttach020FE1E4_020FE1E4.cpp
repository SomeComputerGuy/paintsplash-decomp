#include "paintsplash.h"

struct Self020FE1E4 {
    u8 _opaque;
};

struct Buffer020FE1E4 {
    u8 mBuffer[8];
    be<u32> mField0x8;
    u8 _pad0xC[0xC];
};

PAINTSPLASH_OFFSET(Buffer020FE1E4, mField0x8, 0x8);
PAINTSPLASH_SIZE(Buffer020FE1E4, 0x18);

static void createBufferAndAttach020FE1E4(Self020FE1E4* self)
{
    PAINTSPLASH_FUNC(0x020FE1E4, void, self);
    gabi::FrameLocal<Buffer020FE1E4> buffer(offsetof(Buffer020FE1E4, mField0x8));
    gabi::call<void>(0x020A6B80, buffer.a, 0x44u, 1u);
    gabi::call<void>(0x020FDF50, self, buffer.a, 0u, 0u);
    gabi::call<void>(0x020A66F8, buffer.a, 2u);
}

VERIFY(0x020FE1E4, createBufferAndAttach020FE1E4);
