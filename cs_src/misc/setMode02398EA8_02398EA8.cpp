#include "paintsplash.h"

struct Inner02398EA8 {
    u8 _pad0x180[0x180];
    be<u32> mField0x180;
};

struct Linked02398EA8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct Owner02398EA8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x34[0x20];
    gptr<Linked02398EA8> mField0x34;
    u8 _pad0xF4[0xBC];
    be<u32> mField0xF4;
    u8 _pad0x14C[0x54];
    gptr<Inner02398EA8> mField0x14C;
    u8 _pad0x154[4];
    be<u32> mField0x154;
};

PAINTSPLASH_OFFSET(Owner02398EA8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Owner02398EA8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Owner02398EA8, mField0xF4, 0xF4);
PAINTSPLASH_OFFSET(Inner02398EA8, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Owner02398EA8, mField0x14C, 0x14C);
PAINTSPLASH_OFFSET(Owner02398EA8, mField0x154, 0x154);

static void setMode02398EA8_02398EA8(Owner02398EA8* self, u32 unusedArg, u32 modeValue)
{
    PAINTSPLASH_FUNC(0x02398EA8, void, self, unusedArg, modeValue);
    gabi::call<void>(0x02398D74, self, unusedArg);
    u32 flags = (self->mField0x154 & 0xFFF7FFFFu) | (((modeValue << 19) | (modeValue >> 13)) & 0x00080000u);
    self->mField0x154 = flags;
    if ((flags & 0x00080000u) != 0) {
        Inner02398EA8* inner;
        self->mField0x10 = 0x52u;
        self->mField0x34->mField0x10 = 0x51u, inner = self->mField0x14C.get();
        u32 first = gabi::call<u32>(0x0237C638, (u32)inner->mField0x180);
        u32 second = gabi::call<u32>(0x0237C648, (u32)inner->mField0x180);
        gabi::call<void>(0x02398E38, (u32)self->mField0xF4, first, second);
        return;
    }
    self->mField0x10 = 0x3Bu;
    self->mField0x34->mField0x10 = 0x37u;
    gabi::call<void>(0x02398E38, (u32)self->mField0xF4, 0x500u, 0x2D0u);
    for (u32 i = 0; i < 6; i++) {
        *gabi::at<be<u8>>(gabi::ea(self) + 0x10Cu + i) = 0;
    }
}

VERIFY(0x02398EA8, setMode02398EA8_02398EA8);
