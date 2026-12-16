#include "paintsplash.h"

struct Self0271CAE4 {
    u8 _pad0x3C[0x3C];
    be<u32> mField0x3C;
    be<u32> mField0x40;
    be<u32> mField0x44;
    u8 _pad0x4C[0x4C - 0x48];
    be<u32> mField0x4C;
    u8 _pad0x58[0x58 - 0x50];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Self0271CAE4, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self0271CAE4, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self0271CAE4, mField0x44, 0x44);
PAINTSPLASH_OFFSET(Self0271CAE4, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Self0271CAE4, mField0x58, 0x58);

static u32 zeroAndFillEntries_0271CAE4(Self0271CAE4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0271CAE4, u32, self, arg);
    if ((s32)arg == 0) return 0xFFFFFFFFu;
    Pair32 firstRet = gabi::call<Pair32>(0x0271C4E0u, arg, 0u, 3u); u32 divisor = self->mField0x4C.get(); u32 count = divisor == 0u ? 0u : firstRet.r4 / divisor;
    gabi::call<void>(0x0271C4E0u, arg, 0u, 1u); u32 field3C = self->mField0x3C.get(), field4C = self->mField0x4C.get();
    u32 memsetLen = field4C * field3C; gabi::call<void>(0xC0004898u, self->mField0x58.get(), 0u, memsetLen);
    u32 index = 0u;
    while (index < count) {
        u32 entryOffset = (index << 2) & 0xFFFFFFFCu;
        u32 entryAddr = self->mField0x58.get() + entryOffset, stride = self->mField0x4C.get();
        u32 callRet = gabi::call<u32>(0x0271C730u, self, entryAddr, stride, arg);
        if ((s32)callRet != 0) return 0xFF670000u + 0x6988u; index = index + 1u;
    }
    u32 field44 = self->mField0x44.get();
    self->mField0x40 = field44;
    return 0u;
}

VERIFY(0x0271CAE4, zeroAndFillEntries_0271CAE4);
