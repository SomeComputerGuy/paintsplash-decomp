#include "paintsplash.h"

struct Object0213182C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    u8 _pad0x32C[0x32C];
    be<u32> mField0x33C;
};

PAINTSPLASH_OFFSET(Object0213182C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0213182C, mField0x33C, 0x33C);

static void callWithFieldsThenSelf_0213182C(Object0213182C* self)
{
    PAINTSPLASH_FUNC(0x0213182C, void, self);
    gabi::call<void>(0x0212ED38, self->mField0xC.get(), self->mField0x33C.get());
    gabi::call<void>(0x0213178C, self);
}

VERIFY(0x0213182C, callWithFieldsThenSelf_0213182C);
