#include "paintsplash.h"

struct Vtable02255134 {
    u8 _pad0x1C[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x204[0x1E4];
    gfn mFunc0x204;
};

struct Self02255134 {
    u8 _pad0x974[0x974];
    gptr<Vtable02255134> mVtable0x974;
};

PAINTSPLASH_OFFSET(Vtable02255134, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtable02255134, mFunc0x204, 0x204);
PAINTSPLASH_OFFSET(Self02255134, mVtable0x974, 0x974);

static void dispatchAndUpdate_02255134(u32 unusedArgR3, Self02255134* self)
{
    PAINTSPLASH_FUNC(0x02255134, void, unusedArgR3, self);
    if (gabi::call_ptr<u32>(self->mVtable0x974->mFunc0x204.get(), self) != 0) {
        u32 value = gabi::call<u32>(0x02254DD8u, 3u);
        gabi::call<void>(0x0226847Cu, self, value);
    }
    gabi::call_ptr<void>(self->mVtable0x974->mFunc0x1C.get(), self), gabi::call<void>(0x0225FBA8u, self);
}

VERIFY(0x02255134, dispatchAndUpdate_02255134);
