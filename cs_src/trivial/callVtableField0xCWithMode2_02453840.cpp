#include "paintsplash.h"

struct Vtable02453840 {
    u8 _pad0xC[0xC];
    gfn mField0xC;
};

struct Object02453840 {
    u8 _pad0xC[0xC];
    gptr<Vtable02453840> mVtable0xC;
};

PAINTSPLASH_OFFSET(Vtable02453840, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02453840, mVtable0xC, 0xC);

static void callVtableField0xCWithMode2_02453840(Object02453840* self)
{
    PAINTSPLASH_FUNC(0x02453840, void, self);
    u32 fn = self->mVtable0xC->mField0xC.get();
    gabi::call_ptr<void>(fn, self, 2u);
}

VERIFY(0x02453840, callVtableField0xCWithMode2_02453840);
