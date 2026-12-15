#include "paintsplash.h"

struct Obj022C23F0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Obj022C23F0, mField0x18, 0x18);

static void mark_022C23F0(u32 unused, Obj022C23F0* self)
{
    PAINTSPLASH_FUNC(0x022C23F0, void, unused, self);
    if (gabi::call<u32>(0x022C424C, self) != 0) {
        return;
    }
    Obj022C23F0* obj = gabi::call<Obj022C23F0*>(0x0225B5D8, self);
    obj->mField0x18 |= 0x20000000u;
}

VERIFY(0x022C23F0, mark_022C23F0);
