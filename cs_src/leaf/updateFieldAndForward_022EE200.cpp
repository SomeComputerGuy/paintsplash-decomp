#include "paintsplash.h"

struct UpdateInner022EE200 {
    u8 _pad0xA20[0xA20];
    be<u32> mField0xA20;
};

PAINTSPLASH_OFFSET(UpdateInner022EE200, mField0xA20, 0xA20);

struct UpdateOwner022EE200 {
    gptr<UpdateInner022EE200> mInner;
};

static void updateFieldAndForward_022EE200(UpdateOwner022EE200* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022EE200, void, self, value);
    UpdateInner022EE200* inner = self->mInner.get();
    if ((u32)inner->mField0xA20 == value)
        return;
    inner->mField0xA20 = value;
    gabi::call<void>(0x0225461C, gabi::ea(inner) + 0xB70u, value, 0u);
}

VERIFY(0x022EE200, updateFieldAndForward_022EE200);
