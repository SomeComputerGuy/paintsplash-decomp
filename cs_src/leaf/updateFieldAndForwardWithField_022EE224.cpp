#include "paintsplash.h"

struct UpdateInner022EE224 {
    u8 _pad0xA20[0xA20];
    be<u32> mField0xA20;
    u8 _pad0x104[0x104];
    be<u32> mField0xB28;
};

PAINTSPLASH_OFFSET(UpdateInner022EE224, mField0xA20, 0xA20);
PAINTSPLASH_OFFSET(UpdateInner022EE224, mField0xB28, 0xB28);

struct UpdateOwner022EE224 {
    gptr<UpdateInner022EE224> mInner;
};

static void updateFieldAndForwardWithField_022EE224(UpdateOwner022EE224* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022EE224, void, self, value);
    UpdateInner022EE224* inner = self->mInner.get();
    if ((u32)inner->mField0xA20 == value)
        return;
    inner->mField0xA20 = value;
    gabi::call<void>(0x02254644, gabi::ea(inner) + 0xB70u, value, (u32)inner->mField0xB28);
}

VERIFY(0x022EE224, updateFieldAndForwardWithField_022EE224);
