#include "paintsplash.h"
#include "Class_0271CAE4.h"

static u32 zeroAndFillEntries_0271CAE4(Class_0271CAE4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x0271CAE4, u32, self, arg);
    if ((s32)arg == 0) return 0xFFFFFFFFu;
    Pair32 firstRet = gabi::call<Pair32>(0x0271C4E0u, arg, 0u, 3u); u32 divisor = self->field_0x4C.get(); u32 count = divisor == 0u ? 0u : firstRet.r4 / divisor;
    gabi::call<void>(0x0271C4E0u, arg, 0u, 1u); u32 field3C = self->field_0x3C.get(), field4C = self->field_0x4C.get();
    u32 memsetLen = field4C * field3C; gabi::call<void>(0xC0004898u, self->field_0x58.get(), 0u, memsetLen);
    u32 index = 0u;
    while (index < count) {
        u32 entryOffset = (index << 2) & 0xFFFFFFFCu;
        u32 entryAddr = self->field_0x58.get() + entryOffset, stride = self->field_0x4C.get();
        u32 callRet = gabi::call<u32>(0x0271C730u, self, entryAddr, stride, arg);
        if ((s32)callRet != 0) return 0xFF670000u + 0x6988u; index = index + 1u;
    }
    u32 field44 = self->field_0x44.get();
    self->field_0x40 = field44;
    return 0u;
}

VERIFY(0x0271CAE4, zeroAndFillEntries_0271CAE4);
