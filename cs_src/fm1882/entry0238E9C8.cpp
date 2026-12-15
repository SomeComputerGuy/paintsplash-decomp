#include "paintsplash.h"

struct Owner0238E9C8 {
    u8 _pad0x0[0x30];
    u8 _inner0x30[0x3C];
    be<u32> mPtr0x6C;
    u8 _pad0x70[0x16];
    be<u8> mField0x86;
    u8 _pad0x87[0x9];
    be<u16> mField0x90;
    be<u16> mField0x92;
    be<u16> mField0x94;
};

PAINTSPLASH_OFFSET(Owner0238E9C8, mPtr0x6C, 0x6C);
PAINTSPLASH_OFFSET(Owner0238E9C8, mField0x86, 0x86);
PAINTSPLASH_OFFSET(Owner0238E9C8, mField0x90, 0x90);
PAINTSPLASH_OFFSET(Owner0238E9C8, mField0x92, 0x92);
PAINTSPLASH_OFFSET(Owner0238E9C8, mField0x94, 0x94);

static u32 decomp0238E9C8(Owner0238E9C8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x0238E9C8, u32, self, arg4, arg5);
    u32 inner;
    self->mField0x92 = 0, self->mField0x90 = 0, self->mField0x94 = 0, inner = (u32)self->mPtr0x6C;
    if (gabi::load<u32>(inner + 0x50) != 0) {
        if (gabi::call<u32>(0x02414A40, inner + 0x48) == 0) {
            gabi::call<u32>(0x02380B1C, (u32)self->mPtr0x6C, arg5);
            u32 obj = (u32)self->mPtr0x6C;
            u32 fn = gabi::load<u32>(gabi::load<u32>(obj + 0x54) + 0x14);
            gabi::call_ptr<void>(fn, obj);
            gabi::call<u32>(0x02380B1C, (u32)self->mPtr0x6C, 0u);
            gabi::call<u32>(0x0269E144, gabi::ea(self) + 0x30, (u32)self->mPtr0x6C + 0x14);
            gabi::call<u32>(0x0269E20C, gabi::ea(self) + 0x30, (u32)self->mField0x86);
        }
    }
    u32 mode = (u32)self->mField0x86;
    return gabi::call<u32>(0x0269E32C, gabi::ea(self) + 0x30, arg4, arg5, mode);
}

VERIFY(0x0238E9C8, decomp0238E9C8);
