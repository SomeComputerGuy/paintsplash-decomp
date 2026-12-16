#include "paintsplash.h"

struct Self020F6778 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x48[0x48 - 0x14];
    be<u32> mField0x48;
};

struct Out020F6778 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Self020F6778, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self020F6778, mField0x48, 0x48);

static void update020F6778(Self020F6778* self, Out020F6778* out)
{
    PAINTSPLASH_FUNC(0x020F6778, void, self, out);
    if (out == nullptr) {
        gabi::call<void>(0x020D99C0, (u32)self->mField0x10, gabi::ea(self) + 0x3C);
        return;
    }
    if ((s32)self->mField0x48 < 0) {
        out->mField0x0 = 3;
        u32 result = gabi::call<u32>(0x020A72D8, gabi::ea(self) + 0x3C);
        out->mField0x0 = (u32)out->mField0x0 | (result != 0 ? 4 : 0);
        gabi::call<void>(0x020D99C0, (u32)self->mField0x10, gabi::ea(self) + 0x3C);
        return;
    }
    out->mField0x0 = 0;
    gabi::call<void>(0x020D99C0, (u32)self->mField0x10, gabi::ea(self) + 0x3C);
}

VERIFY(0x020F6778, update020F6778);
