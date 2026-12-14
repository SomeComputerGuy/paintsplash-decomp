#include "paintsplash.h"

struct Vtable02367E70 {
    u8 _pad0x14[0x14];
    gfn mSlot0x14;
};

struct Target02367E70 {
    u8 _pad0x1C[0x1C];
    gptr<Vtable02367E70> mVtable0x1C;
};

struct Outer02367E70 {
    u8 _pad0x30[0x30];
    gptr<Target02367E70> mTarget0x30;
};

PAINTSPLASH_OFFSET(Vtable02367E70, mSlot0x14, 0x14);
PAINTSPLASH_OFFSET(Target02367E70, mVtable0x1C, 0x1C);
PAINTSPLASH_OFFSET(Outer02367E70, mTarget0x30, 0x30);

static void callMethod0x14OnField0x30_02367E70(Outer02367E70* self)
{
    PAINTSPLASH_FUNC(0x02367E70, void, self);
    Target02367E70* target = self->mTarget0x30;
    if (target == nullptr) return;
    gabi::call_ptr<void>(target->mVtable0x1C->mSlot0x14.get(), target);
}

VERIFY(0x02367E70, callMethod0x14OnField0x30_02367E70);
