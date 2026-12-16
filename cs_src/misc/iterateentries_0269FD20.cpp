#include "paintsplash.h"

struct IterateHeader0269FD20 {
    u8 _pad0x0[0x2];
    be<u16> mField0x2;
    u8 _pad0x4[0x2C - 0x4];
    be<u32> mField0x2C;
};

struct IterateSelf0269FD20 {
    gptr<IterateHeader0269FD20> mField0x0;
};

PAINTSPLASH_OFFSET(IterateHeader0269FD20, mField0x2, 0x2);
PAINTSPLASH_OFFSET(IterateHeader0269FD20, mField0x2C, 0x2C);

static void iterateEntries_0269FD20(IterateSelf0269FD20* self)
{
    PAINTSPLASH_FUNC(0x0269FD20, void, self);
    IterateHeader0269FD20* header = self->mField0x0.get();
    u32 remaining = header->mField0x2, index = 0, offset = 0;
    while (remaining != 0) {
        u32 base = header->mField0x2C;
        u32 entry = base != 0 ? gabi::ea(header) + 0x2Cu + base + offset : offset;
        u8 flag = *gabi::at<be<u8>>(entry + 1);
        gabi::call<void>(0x0269FC64, self, index, flag);
        remaining -= 1, index += 1, offset += 0x18u; if (remaining != 0) header = self->mField0x0.get();
    }
}

VERIFY(0x0269FD20, iterateEntries_0269FD20);
