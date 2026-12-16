#include "paintsplash.h"

struct Obj0226DC3C {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    u8 _pad0x0C[0x08];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Obj0226DC3C, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Obj0226DC3C, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Obj0226DC3C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Obj0226DC3C, mField0x14, 0x14);

static u32 get0226DC3C(Obj0226DC3C* self)
{
    PAINTSPLASH_FUNC(0x0226DC3C, u32, self);
    Obj0226DC3C* inner = gabi::call<Obj0226DC3C*>(0x02414A40, self);
    if (inner == nullptr) {
        return 0u;
    }
    inner = gabi::call<Obj0226DC3C*>(0x02414A40, self);
    if (inner->mField0x14 != (u32)self->mField0x08) {
        return 0u;
    }
    inner = gabi::call<Obj0226DC3C*>(0x02414A40, self);
    return inner->mField0x00;
}

VERIFY(0x0226DC3C, get0226DC3C);
