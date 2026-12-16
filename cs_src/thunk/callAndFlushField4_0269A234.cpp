#include "paintsplash.h"
struct Self0269A234 {
    u8 _pad0x0[0x4];
    be<u32> mField0x4;
};
PAINTSPLASH_OFFSET(Self0269A234, mField0x4, 0x4);
static void callAndFlushField4_0269A234(Self0269A234* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0269A234, void, self, argument);
    u32 buffer = gabi::call<u32>(0x0269A220u, self, argument);
    gabi::call<void>(0xC00043D8u, buffer, (u32)self->mField0x4);
}
VERIFY(0x0269A234, callAndFlushField4_0269A234);
