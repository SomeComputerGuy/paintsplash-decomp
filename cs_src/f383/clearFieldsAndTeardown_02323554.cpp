#include "paintsplash.h"

struct Self02323554 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
    u8 _pad0x68[0x60];
    be<u32> mField0x68;
    be<u32> mField0x6C;
    u8 _pad0x74[0x4];
    be<u32> mField0x74;
    be<u32> mField0x78;
};

PAINTSPLASH_OFFSET(Self02323554, mField0x4, 4);
PAINTSPLASH_OFFSET(Self02323554, mField0x68, 0x68);
PAINTSPLASH_OFFSET(Self02323554, mField0x6C, 0x6C);
PAINTSPLASH_OFFSET(Self02323554, mField0x74, 0x74);
PAINTSPLASH_OFFSET(Self02323554, mField0x78, 0x78);

static void clearFieldsAndTeardown_02323554(Self02323554* self, u32 argR4)
{
    PAINTSPLASH_FUNC(0x02323554, void, self, argR4);
    if (self == nullptr) return; self->mField0x4 = 0x10037E88u; gabi::call<void>(0x022509B8, gabi::at<Self02323554>(gabi::ea(self) + 0xCu)); gabi::call<void>(0x0274616C, self->mField0x68.get(), 0xFFFFFFFFu, 0x78u, 0u, 1u); self->mField0x68 = 0u; self->mField0x6C = 0u; u32 lastClear = gabi::call<u32>(0x0274616C, self->mField0x74.get(), 0xFFFFFFFFu, 0x24u, 0u, 1u); self->mField0x78 = 0u; self->mField0x74 = 0u; u32 tornDown = gabi::call<u32>(0x023340E0, lastClear); tornDown = gabi::call<u32>(0x022501C4, tornDown); gabi::call<void>(0x02250A70, gabi::at<Self02323554>(gabi::ea(self) + 0xCu), 2u);
    if ((argR4 & 1u) != 0u) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x02323554, clearFieldsAndTeardown_02323554);
