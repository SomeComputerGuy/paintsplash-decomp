#include "paintsplash.h"

struct Self0271F890 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    u8 _pad0x44[4];
    be<u32> mField0x48;
};

PAINTSPLASH_OFFSET(Self0271F890, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self0271F890, mField0x48, 0x48);

static Pair32 getPair0271F890(Self0271F890* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0271F890, Pair32, self, index);
    u32 field = self->mField0x40;
    if (gabi::call<u32>(0x0270A7A0, index, 0u, field) == 0) {
        u32 table = self->mField0x48, offset = index << 3;
        return Pair32{gabi::load<u32>(table + offset), gabi::load<u32>(table + offset + 4u)};
    }
    return Pair32{0, 0};
}

VERIFY(0x0271F890, getPair0271F890);
