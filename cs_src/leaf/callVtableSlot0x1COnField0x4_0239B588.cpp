#include "paintsplash.h"

struct Vtable0239B588 {
    u8 _pad0x1C[0x1C];
    be<u32> mFunc0x1C;
};

struct Nested0239B588 {
    u8 _pad0x24[0x24];
    gptr<Vtable0239B588> mVtable0x24;
};

struct Object0239B588 {
    u8 _pad0x4[0x4];
    gptr<Nested0239B588> mNested0x4;
};

PAINTSPLASH_OFFSET(Vtable0239B588, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Nested0239B588, mVtable0x24, 0x24);
PAINTSPLASH_OFFSET(Object0239B588, mNested0x4, 0x4);

static u32 callVtableSlot0x1COnField0x4_0239B588(Object0239B588* self)
{
    PAINTSPLASH_FUNC(0x0239B588, u32, self);
    Nested0239B588* nested = self->mNested0x4.get();
    if (!nested) return 0u;
    return gabi::tail_ptr<u32>(nested->mVtable0x24->mFunc0x1C, nested);
}

VERIFY(0x0239B588, callVtableSlot0x1COnField0x4_0239B588);
