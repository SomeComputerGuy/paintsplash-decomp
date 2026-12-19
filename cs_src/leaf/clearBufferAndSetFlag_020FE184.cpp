#include "paintsplash.h"
#include "Class_020FE184.h"

struct Buffer020FE184 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Buffer020FE184, mField0x0, 0);
PAINTSPLASH_OFFSET(Buffer020FE184, mField0x4, 4);
PAINTSPLASH_OFFSET(Buffer020FE184, mField0x8, 8);
PAINTSPLASH_OFFSET(Buffer020FE184, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Buffer020FE184, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Buffer020FE184, mField0x14, 0x14);

static u32 clearBufferAndSetFlag_020FE184(Class_020FE184* self)
{
    PAINTSPLASH_FUNC(0x020FE184, u32, self);
    gabi::Local<Buffer020FE184> local;
    gabi::call<void>(0x020A6B80, local.get(), 0x50u, 0u);
    gabi::call<void>(0x020FDE58, self, local.get());
    u32 result = gabi::call<u32>(0x020A66F8, local.get(), 2u);
    self->field_0x10 = (self->field_0x10 & 0x7FFFFFFFu) | 0x20000000u;
    return result;
}

VERIFY(0x020FE184, clearBufferAndSetFlag_020FE184);
