#include "paintsplash.h"

struct Vtable020FE9AC {
    u8 _pad0xA4[0xA4];
    be<u32> mFunc0xA4;
    u8 _pad0xEC[0xEC];
    be<u32> mFunc0x194;
};

struct Self020FE9AC {
    gptr<Vtable020FE9AC> mVtable0x0;
};

PAINTSPLASH_OFFSET(Vtable020FE9AC, mFunc0xA4, 0xA4);
PAINTSPLASH_OFFSET(Vtable020FE9AC, mFunc0x194, 0x194);
PAINTSPLASH_OFFSET(Self020FE9AC, mVtable0x0, 0x0);

static void registerWith020FE9AC(Self020FE9AC* self, u32 nameAddr, u32 size, u32 type)
{
    gabi::call_ptr<void>(self->mVtable0x0->mFunc0xA4.get(), self, nameAddr, size, type);
}

static void registerObject020FE9AC(Self020FE9AC* self)
{
    PAINTSPLASH_FUNC(0x020FE9AC, void, self);
    gabi::call_ptr<void>(self->mVtable0x0->mFunc0x194.get(), self, 0x10013924u);
    gabi::call<void>(0x02113888, self);
    registerWith020FE9AC(self, 0x10013904u, 8u, 0x1F02u);
    registerWith020FE9AC(self, 0x1001390Cu, 0xCu, 0x1F02u);
    registerWith020FE9AC(self, 0x10013914u, 0x10u, 0x1F02u);
    registerWith020FE9AC(self, 0x100138D0u, 0x10u, 0x1F02u);
    registerWith020FE9AC(self, 0x100138D8u, 0x18u, 0x1F02u);
    registerWith020FE9AC(self, 0x100138E0u, 0x24u, 0x1F02u);
    registerWith020FE9AC(self, 0x100138E8u, 0x30u, 0x1F02u);
    registerWith020FE9AC(self, 0x100138F0u, 0x30u, 0x1F02u);
    registerWith020FE9AC(self, 0x100138F8u, 0x40u, 0x1F02u);
    registerWith020FE9AC(self, 0x1001391Cu, 0x10u, 0x1F02u);
    gabi::call_ptr<void>(self->mVtable0x0->mFunc0x194.get(), self, 0x10013900u);
}

VERIFY(0x020FE9AC, registerObject020FE9AC);
