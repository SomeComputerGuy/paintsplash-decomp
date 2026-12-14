#include "paintsplash.h"

struct Vtable022306DC {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Vtable022306DC, mField0x24, 0x24);

struct Nested022306DC {
    gptr<Vtable022306DC> mVtable0x0;
};

PAINTSPLASH_OFFSET(Nested022306DC, mVtable0x0, 0x0);

struct Object022306DC {
    u8 _pad0x4[0x4];
    gptr<Nested022306DC> mField0x4;
    u8 _pad0x8[0x8];
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Object022306DC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object022306DC, mField0x10, 0x10);

static void decrementField0x10IfNonZeroAndCallVirtual0x24_022306DC(Object022306DC* self)
{
    PAINTSPLASH_FUNC(0x022306DC, void, self);
    u32 field0x10 = self->mField0x10; Nested022306DC* nested; u32 fn;
    (field0x10 != 0u ? self->mField0x10 = field0x10 - 1u : 0u, nested = self->mField0x4, fn = nested->mVtable0x0->mField0x24);
    gabi::call_ptr<void>(fn, nested);
}

VERIFY(0x022306DC, decrementField0x10IfNonZeroAndCallVirtual0x24_022306DC);
