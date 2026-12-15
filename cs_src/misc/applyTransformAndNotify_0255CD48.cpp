#include "paintsplash.h"

struct LinkedTransform0255CD48 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedTransform0255CD48, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedTransform0255CD48, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedTransform0255CD48, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkedTransform0255CD48, mField0xC, 0xC);

static void applyTransformAndNotify_0255CD48(LinkedTransform0255CD48* self, u32 passedThrough)
{
    PAINTSPLASH_FUNC(0x0255CD48, void, self, passedThrough);
    gabi::Local<LinkedTransform0255CD48> local;
    LinkedTransform0255CD48* copy = local.get();
    copy->mField0x0 = self->mField0x0; copy->mField0x4 = self->mField0x4; copy->mField0x8 = self->mField0x8; copy->mField0xC = self->mField0xC;
    u32 resolved = gabi::call<u32>(0x0255AF94u, copy, passedThrough);
    u32 manager = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(manager + 0x14u, 1u);
    u32 field = gabi::load<u32>(resolved + 4u);
    if ((s32)field >= 0) gabi::call<void>(0x0222333Cu, gabi::load<u32>(0x100B5F58u), field);
}

VERIFY(0x0255CD48, applyTransformAndNotify_0255CD48);
