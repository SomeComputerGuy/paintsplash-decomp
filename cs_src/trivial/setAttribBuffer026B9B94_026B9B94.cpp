#include "paintsplash.h"

struct AttribBuffer026B9B94 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(AttribBuffer026B9B94, mField0xC, 0xC);

static void setAttribBuffer026B9B94(AttribBuffer026B9B94* self, u32 index, u32 stride, u32 size)
{
    PAINTSPLASH_FUNC(0x026B9B94, void, self, index, stride, size);
    gabi::call<void>(0xC0004FB8, index, stride, size, self->mField0xC.get());
}

VERIFY(0x026B9B94, setAttribBuffer026B9B94);
