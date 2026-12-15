#include "paintsplash.h"

struct Vtable020E99D0 {
    u8 _pad0x1F4[0x1F4];
    be<u32> mSlot0x1F4;
};

struct Object020E99D0 {
    gptr<Vtable020E99D0> mVtable0x0;
    u8 _pad0x203C[0x203C - 4];
    be<u32> mCallback0x203C;
    u8 _pad0x2044[0x2044 - 0x203C - 4];
    be<u32> mCallbackArg0x2044;
};

PAINTSPLASH_OFFSET(Vtable020E99D0, mSlot0x1F4, 0x1F4);
PAINTSPLASH_OFFSET(Object020E99D0, mVtable0x0, 0);
PAINTSPLASH_OFFSET(Object020E99D0, mCallback0x203C, 0x203C);
PAINTSPLASH_OFFSET(Object020E99D0, mCallbackArg0x2044, 0x2044);

static u32 callCallbackOrVirtual_020E99D0(Object020E99D0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x020E99D0, u32, self, argument);
    u32 callback = self->mCallback0x203C;
    if ((s32)callback != 0) { u32 callbackArg = self->mCallbackArg0x2044; return gabi::tail_ptr<u32>(callback, self, callbackArg); }
    return gabi::tail_ptr<u32>(self->mVtable0x0->mSlot0x1F4, self, argument);
}

VERIFY(0x020E99D0, callCallbackOrVirtual_020E99D0);
