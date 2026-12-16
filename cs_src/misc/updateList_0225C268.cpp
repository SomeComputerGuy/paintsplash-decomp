#include "paintsplash.h"

struct Self0225C268 {
    u8 _pad0x0[4];
    be<u32> mField0x4;
    u8 _pad0x8[0x248 - 8];
    be<u32> mBase0x248;
    be<u32> mEnd0x24C;
    u8 _pad0x250[8];
    be<u32> mField0x258;
};

PAINTSPLASH_OFFSET(Self0225C268, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0225C268, mBase0x248, 0x248);
PAINTSPLASH_OFFSET(Self0225C268, mEnd0x24C, 0x24C);
PAINTSPLASH_OFFSET(Self0225C268, mField0x258, 0x258);

static void updateList_0225C268(Self0225C268* self)
{
    PAINTSPLASH_FUNC(0x0225C268, void, self);
    gabi::call<void>(0x0241406Cu, (u32)self->mField0x258);
    self->mField0x258 = 0;
    if (gabi::call<s32>(0x022D9420u, gabi::load<u32>(0x100B5EF4u)) != 0) {
        gabi::call<void>(0x022907A8u, gabi::load<u32>(0x100B5EFCu), gabi::at<u8>(gabi::ea(self) + 0x1CCu));
        gabi::call<void>(0x02290898u, gabi::load<u32>(0x100B5EFCu), gabi::at<be<u32>>(gabi::ea(self) + 4u));
    }
    u32 i = 0;
    for (;;) {
        u32 base = self->mBase0x248;
        if (base == 0u) {
            break;
        }
        s32 count = (s32)(self->mEnd0x24C - base);
        count >>= 2;
        if (!(i < (u32)count)) {
            break;
        }
        gabi::call<void>(0x02272844u, gabi::load<u32>(base + i * 4u), 3u);
        i++;
    }
}

VERIFY(0x0225C268, updateList_0225C268);
