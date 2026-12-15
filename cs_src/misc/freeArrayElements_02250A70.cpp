#include "paintsplash.h"

struct ArrayHolder02250A70 {
    be<u32> mArray;
    be<u32> mCount;
};

static void freeArrayElements_02250A70(ArrayHolder02250A70* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x02250A70, void, self, flag);
    if (self == nullptr) {
        return;
    }
    gabi::call<void>(0x022509B8, self);
    for (u32 i = 0; i < self->mCount; i++) {
        u32 element = gabi::load<u32>((u32)self->mArray + i * 4u);
        gabi::call<void>(0x0241406C, element);
    }
    gabi::call<void>(0x024140A0, (u32)self->mArray);
    if ((flag & 1u) != 0) {
        gabi::call<void>(0x0241406C, self);
    }
}

VERIFY(0x02250A70, freeArrayElements_02250A70);
