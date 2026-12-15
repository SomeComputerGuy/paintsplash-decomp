#include "paintsplash.h"

struct InnerObject_022E2990 {
    u8 _pad0x0[0x70];
    be<u16> mField0x70;
};

struct MiddleObject_022E2990 {
    u8 _pad0x0[0x97C];
    gptr<InnerObject_022E2990> mInner;
};

struct OuterObject_022E2990 {
    gptr<MiddleObject_022E2990> mMiddle;
};

PAINTSPLASH_OFFSET(InnerObject_022E2990, mField0x70, 0x70);
PAINTSPLASH_OFFSET(MiddleObject_022E2990, mInner, 0x97C);
PAINTSPLASH_OFFSET(OuterObject_022E2990, mMiddle, 0);

static u32 checkLinkedField_022E2990(OuterObject_022E2990* self)
{
    PAINTSPLASH_FUNC(0x022E2990, u32, self);
    MiddleObject_022E2990* middle = self->mMiddle.get();
    InnerObject_022E2990* inner = middle->mInner.get();
    if (inner->mField0x70 != 1) {
        return 0;
    }
    u32 result = gabi::call<u32>(0x022E5FAC, &inner->mField0x70, middle);
    return (result ^ 1) & 0xFF;
}

VERIFY(0x022E2990, checkLinkedField_022E2990);
