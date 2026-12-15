#include "paintsplash.h"

struct Vtbl02025F54 {
    u8 _pad0x00[0x1C];
    gfn mFunc0x1C;
    u8 _pad0x20[0x9C];
    gfn mFunc0xBC;
};

struct Obj02025F54 {
    gptr<Vtbl02025F54> mVtbl;
};

PAINTSPLASH_OFFSET(Vtbl02025F54, mFunc0x1C, 0x1C);
PAINTSPLASH_OFFSET(Vtbl02025F54, mFunc0xBC, 0xBC);

static u32 dispatchChain02025F54(Obj02025F54* self)
{
    PAINTSPLASH_FUNC(0x02025F54, u32, self);
    u32 first = gabi::call_ptr<u32>(self->mVtbl->mFunc0x1C.get(), self);
    Vtbl02025F54* vtbl = self->mVtbl.get();
    u32 second = gabi::call<u32>(0x02025E20, first);
    return gabi::call_ptr<u32>(vtbl->mFunc0xBC.get(), self, second);
}

VERIFY(0x02025F54, dispatchChain02025F54);
