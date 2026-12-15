#include "paintsplash.h"

struct Vtable02297104 {
    u8 _pad0x14[0x14];
    be<u32> mFunc0x14;
};

struct Holder02297104 {
    gptr<Vtable02297104> mVtable0x0;
};

struct Object02297104 {
    u8 _pad0xB0[0xB0];
    gptr<Holder02297104> mField0xB0;
};

PAINTSPLASH_OFFSET(Vtable02297104, mFunc0x14, 0x14);
PAINTSPLASH_OFFSET(Holder02297104, mVtable0x0, 0x0);
PAINTSPLASH_OFFSET(Object02297104, mField0xB0, 0xB0);

static void invokeObserver_02297104(Object02297104* self)
{
    PAINTSPLASH_FUNC(0x02297104, void, self);
    Holder02297104* holder = self->mField0xB0.get();
    if (!holder) return;
    u32 result = gabi::call_ptr<u32>(holder->mVtable0x0->mFunc0x14.get(), holder, self);
    if (result == 0u) return;
    gabi::call<void>(0x02297094, self);
}

VERIFY(0x02297104, invokeObserver_02297104);
