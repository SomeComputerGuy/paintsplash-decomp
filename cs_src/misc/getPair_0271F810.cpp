#include "paintsplash.h"

struct Self0271F810 {
    u8 _pad0x40[0x40];
    be<u32> mField0x40;
    be<u32> mField0x44;
};

PAINTSPLASH_OFFSET(Self0271F810, mField0x40, 0x40);
PAINTSPLASH_OFFSET(Self0271F810, mField0x44, 0x44);

static Pair32 getPair0271F810(Self0271F810* self, u32 index)
{
    PAINTSPLASH_FUNC(0x0271F810, Pair32, self, index);
    u32 field = self->mField0x40;
    if (gabi::call<u32>(0x0270A7A0, index, 0u, field) == 0) {
        u32 table = self->mField0x44, offset = index << 3;
        return Pair32{gabi::load<u32>(table + offset), gabi::load<u32>(table + offset + 4u)};
    }
    return Pair32{0, 0};
}

VERIFY(0x0271F810, getPair0271F810);
