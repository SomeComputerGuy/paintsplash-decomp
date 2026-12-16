#include "paintsplash.h"

struct Obj02309854 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    u8 _pad0x14[0xC];
    be<f32> mField0x20;
    be<s32> mField0x24;
};

struct Ret02309854 {
    u8 _pad0x1C[0x1C];
    be<s32> mField0x1C;
};

PAINTSPLASH_OFFSET(Obj02309854, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Obj02309854, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Obj02309854, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Ret02309854, mField0x1C, 0x1C);

static void updateFloat02309854_02309854(Obj02309854* self)
{
    PAINTSPLASH_FUNC(0x02309854, void, self);
    u32 global = gabi::load<u32>(0x100B5EECu), obj = 0;
    if ((obj = gabi::load<u32>(global + 0x190u), self->mField0x24.get()) == 0) return;
    u32 ret = (self->mField0x20 = gabi::fadds_ppc(self->mField0x20.get(), gabi::load<f32>(obj + 0x10u)), gabi::call<u32>(0x02306A94, self));
    f32 limit = (f32)gabi::at<Ret02309854>(ret)->mField0x1C.get();
    if (self->mField0x20.get() < limit) return;
    self->mField0x10 = 2, self->mField0x20 = gabi::load<f32>(0x10035D0Cu);
}

VERIFY(0x02309854, updateFloat02309854_02309854);
