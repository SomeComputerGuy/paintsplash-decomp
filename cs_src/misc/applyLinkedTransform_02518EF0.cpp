#include "paintsplash.h"
#include "g_globals.h"

struct LinkedTransform02518EF0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u32> mField0xC;
};

PAINTSPLASH_OFFSET(LinkedTransform02518EF0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(LinkedTransform02518EF0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(LinkedTransform02518EF0, mField0x8, 0x8);
PAINTSPLASH_OFFSET(LinkedTransform02518EF0, mField0xC, 0xC);

static void applyLinkedTransform_02518EF0(LinkedTransform02518EF0* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02518EF0, void, self, argument);
    gabi::Local<LinkedTransform02518EF0> local;
    LinkedTransform02518EF0* copy = local.get();
    copy->mField0x0 = self->mField0x0; copy->mField0x4 = self->mField0x4; copy->mField0x8 = self->mField0x8; copy->mField0xC = self->mField0xC;
    u32 transformed = gabi::call<u32>(0x0226DBCCu, copy);
    u32 manager = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(manager + 0x14u, 1u);
    gabi::call<void>(0x022644B4u, transformed, argument);
}

VERIFY(0x02518EF0, applyLinkedTransform_02518EF0);
