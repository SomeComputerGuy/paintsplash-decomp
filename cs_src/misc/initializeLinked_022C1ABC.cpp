#include "paintsplash.h"

struct LinkedFlags022C1ABC {
    u8 _pad0x30[0x30];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(LinkedFlags022C1ABC, mField0x30, 0x30);

static void initializeLinked022C1ABC(u32 unusedArg, LinkedFlags022C1ABC* self)
{
    PAINTSPLASH_FUNC(0x022C1ABC, void, unusedArg, self);
    gabi::call<void>(0x022C12EC, self, 1u);
    LinkedFlags022C1ABC* first = gabi::call<LinkedFlags022C1ABC*>(0x0225B5D8, self);
    first->mField0x30 = 0;
    LinkedFlags022C1ABC* second = gabi::call<LinkedFlags022C1ABC*>(0x0225B5D8, self);
    second->mField0x30 = second->mField0x30.get() | 1u;
    gabi::call<void>(0x0225D57C, self);
    gabi::call<void>(0x022C4810, self);
    gabi::call<void>(0x022C531C, self);
    if (gabi::call<u32>(0x022C53BC, self) != 0) {
        gabi::call<void>(0x022C1360, self, 0x10030CD4u);
    }
    gabi::call<void>(0x0225793C, self);
}

VERIFY(0x022C1ABC, initializeLinked022C1ABC);
