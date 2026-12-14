#include "paintsplash.h"

struct StaticFloatSlot024262FC {
    be<f32> mValue;
};

PAINTSPLASH_OPAQUE(LinkedObject024262FC);

struct Object024262FC {
    u8 _pad0xEC[0xEC];
    gptr<LinkedObject024262FC> mLinkedObject0xEC;
};

PAINTSPLASH_OFFSET(StaticFloatSlot024262FC, mValue, 0x0);
PAINTSPLASH_OFFSET(Object024262FC, mLinkedObject0xEC, 0xEC);

static f32 getLinkedFloatOrCall021C7A10_024262FC(Object024262FC* self)
{
    PAINTSPLASH_FUNC(0x024262FC, f32, self);
    LinkedObject024262FC* linked = self->mLinkedObject0xEC;
    if (linked == nullptr) {
        return gabi::at<StaticFloatSlot024262FC>(0x100464D4)->mValue;
    }
    return gabi::call<f32>(0x021C7A10, linked);
}

VERIFY(0x024262FC, getLinkedFloatOrCall021C7A10_024262FC);
