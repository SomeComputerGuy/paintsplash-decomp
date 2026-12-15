#include "paintsplash.h"

struct Obj021DC820 {
    u8 _pad0x00[0x48];
    be<u32> mField0x48;
    be<u32> mField0x4C;
    be<u32> mField0x50;
    be<u32> mField0x54;
    be<u32> mField0x58;
    be<u32> mField0x5C;
};

PAINTSPLASH_OFFSET(Obj021DC820, mField0x48, 0x48);
PAINTSPLASH_OFFSET(Obj021DC820, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(Obj021DC820, mField0x50, 0x50);
PAINTSPLASH_OFFSET(Obj021DC820, mField0x54, 0x54);
PAINTSPLASH_OFFSET(Obj021DC820, mField0x58, 0x58);
PAINTSPLASH_OFFSET(Obj021DC820, mField0x5C, 0x5C);

static u32 allocPair021DC820(Obj021DC820* self, u32 count, u32 other)
{
    PAINTSPLASH_FUNC(0x021DC820, u32, self, count, other);
    self->mField0x4C = count;
    u32 firstSize = self->mField0x4C.get() * 0x0Cu;
    self->mField0x48 = self->mField0x4C.get() + firstSize - count * 0x0Cu;
    self->mField0x58 = other + self->mField0x48.get() - count;
    self->mField0x54 = self->mField0x58.get() + self->mField0x48.get() - count;
    u32 first = gabi::call<u32>(0x02414110, firstSize, 4u);
    self->mField0x50 = first;
    u32 secondSize = self->mField0x54.get() * 0x18u + self->mField0x50.get() - first;
    u32 second = gabi::call<u32>(0x02414110, secondSize, 4u);
    self->mField0x5C = second;
    return second;
}

VERIFY(0x021DC820, allocPair021DC820);
