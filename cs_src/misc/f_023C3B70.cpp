#include "paintsplash.h"

struct Self023C3B70 {
    u8 _pad0x1C[0x1C];
    be<u32> mField0x1C;
    be<u32> mField0x20;
    be<u32> mField0x24;
    be<u32> mField0x28;
    be<u32> mField0x2C;
    be<u32> mField0x30;
    be<u32> mField0x34;
    be<u8> mField0x38;
    u8 _pad0x39[0x50 - 0x39];
    be<u32> mField0x50;
};

PAINTSPLASH_OFFSET(Self023C3B70, mField0x1C, 0x1C);
PAINTSPLASH_OFFSET(Self023C3B70, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Self023C3B70, mField0x30, 0x30);
PAINTSPLASH_OFFSET(Self023C3B70, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self023C3B70, mField0x50, 0x50);
PAINTSPLASH_SIZE(Self023C3B70, 0x54);

static void init023C3B70(Self023C3B70* self, u32 count, u32 flag)
{
    PAINTSPLASH_FUNC(0x023C3B70, void, self, count, flag);
    if (self->mField0x1C != 0) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x1C);
    }
    if (self->mField0x50 != 0) {
        gabi::call<void>(0x024140A0, (u32)self->mField0x50);
    }
    u32 size;
    if (flag != 0) {
        size = (((count << 3) | (count >> 29)) & 0xFFFFFFF8u) * 0x1C;
    } else {
        size = count * 0xC * 0x1C;
    }
    u32 buffer = gabi::call<u32>(0x02413F50, size, 0x40);
    u32 values[8] = {buffer, buffer, buffer + 0x10, buffer + 0xC, 0, count, 0x1C, flag};
    for (u32 index = 0; index < sizeof(values) / sizeof(values[0]); ++index) {
        if (index == 7) {
            gabi::store<u8>(gabi::ea(self) + 0x38, (u8)values[index]);
        } else {
            gabi::store<u32>(gabi::ea(self) + 0x1C + index * 4, values[index]);
        }
    }
    self->mField0x50 = gabi::call<u32>(0x02413F0C, count);
}

VERIFY(0x023C3B70, init023C3B70);
