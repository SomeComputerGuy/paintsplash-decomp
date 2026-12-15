#include "paintsplash.h"

struct Held021B1AF4 {
    u8 _pad0x00[0x28];
    be<u32> mField0x28;
    be<u32> mField0x2C;
};

struct Obj021B1AF4 {
    u8 _pad0x00[0x3B1];
    be<u8> mFlag0x3B1;
};

PAINTSPLASH_OFFSET(Held021B1AF4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Held021B1AF4, mField0x2C, 0x2C);
PAINTSPLASH_OFFSET(Obj021B1AF4, mFlag0x3B1, 0x3B1);

static Pair32 getPair_021B1AF4(Obj021B1AF4* self)
{
    PAINTSPLASH_FUNC(0x021B1AF4, Pair32, self);
    if (self->mFlag0x3B1.get() == 0)
        return Pair32{0, 0};
    u32 heldEA = gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x3450u);
    Held021B1AF4* held = gabi::at<Held021B1AF4>(heldEA);
    return Pair32{held->mField0x28.get(), held->mField0x2C.get()};
}

VERIFY(0x021B1AF4, getPair_021B1AF4);
