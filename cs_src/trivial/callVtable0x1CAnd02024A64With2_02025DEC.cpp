#include "paintsplash.h"

struct Vtable02025DEC {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
};

struct Object02025DEC {
    gptr<Vtable02025DEC> mVtable0x0;
};

PAINTSPLASH_OFFSET(Object02025DEC, mVtable0x0, 0x0);
PAINTSPLASH_OFFSET(Vtable02025DEC, mFunc0x1C, 0x1C);

static void callVtable0x1CAnd02024A64With2_02025DEC(Object02025DEC* self)
{
    PAINTSPLASH_FUNC(0x02025DEC, void, self);
    u32 result = gabi::call_ptr<u32>(self->mVtable0x0->mFunc0x1C.get(), self);
    gabi::call<void>(0x02024A64, result, 2u);
}

VERIFY(0x02025DEC, callVtable0x1CAnd02024A64With2_02025DEC);
