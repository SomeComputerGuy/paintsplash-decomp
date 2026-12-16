#include "paintsplash.h"

struct Self0238DF24 {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Self0238DF24, mField0x30, 0x30);

static void flushFlags_0238DF24(Self0238DF24* self, u32 arg4, u32 arg5, u32 arg6)
{
    PAINTSPLASH_FUNC(0x0238DF24, void, self, arg4, arg5, arg6);
    u32 offset = (u32)self->mField0x30;
    u32 ptr = offset ? gabi::ea(self) + 0x30u + offset : 0u;
    s32 first = (s32)(s8)gabi::load<u8>(ptr + ((arg5 << 2) & 0xFFFFFFFCu));
    if (first != -1) {
        gabi::call<void>(0x026A3518, gabi::at<u8>(arg4), (u32)first, arg6);
        offset = gabi::load<u32>(gabi::ea(self) + 0x30u);
    }
    u32 ptr2 = offset ? gabi::ea(self) + 0x30u + offset : 0u;
    s32 second = (s32)(s8)gabi::load<u8>(ptr2 + ((arg5 << 2) & 0xFFFFFFFCu) + 2u);
    if (second != -1)
        gabi::call<void>(0x026A3554, gabi::at<u8>(arg4), (u32)second, arg6);
}

VERIFY(0x0238DF24, flushFlags_0238DF24);
