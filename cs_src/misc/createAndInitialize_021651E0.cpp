#include "paintsplash.h"

struct Sub021651E0 {
    be<u32> mField0x00;
};

struct Obj021651E0 {
    u8 _pad0x04[0x04];
    be<u32> mVtable0x04;
    Sub021651E0 mSub0x08;
    be<u32> mVtable0x0C;
};

PAINTSPLASH_OFFSET(Obj021651E0, mVtable0x04, 0x04);
PAINTSPLASH_OFFSET(Obj021651E0, mSub0x08, 0x08);
PAINTSPLASH_OFFSET(Obj021651E0, mVtable0x0C, 0x0C);

static void createAndInitialize021651E0(Obj021651E0* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021651E0, void, self, flags);
    if (!self)
        return;
    self->mVtable0x04 = 0x1001BCECu, self->mVtable0x0C = 0x1001BD2Cu;
    gabi::call<void>(0x021650DC, self);
    gabi::call<void>(0x021302B0, &self->mSub0x08, 0u);
    gabi::call<void>(0x02130E3C, self, 0u);
    if ((flags & 1u) != 0)
        gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021651E0, createAndInitialize021651E0);
