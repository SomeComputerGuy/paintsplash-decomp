#include "paintsplash.h"

struct Obj022C28C4 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Obj022C28C4, mField0x18, 0x18);

static void mark_022C28C4(u32 unused, Obj022C28C4* self)
{
    PAINTSPLASH_FUNC(0x022C28C4, void, unused, self);
    if (gabi::call<u32>(0x022C424C, self) != 0) {
        return;
    }
    Obj022C28C4* obj = gabi::call<Obj022C28C4*>(0x0225B5D8, self);
    obj->mField0x18 |= 0x20000000u;
}

VERIFY(0x022C28C4, mark_022C28C4);
