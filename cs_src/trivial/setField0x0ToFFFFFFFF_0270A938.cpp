#include "paintsplash.h"

struct Holder0270A938 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder0270A938, mField0x0, 0x0);

static void setField0x0ToFFFFFFFF_0270A938(Holder0270A938* self)
{
    PAINTSPLASH_FUNC(0x0270A938, void, self);
    self->mField0x0 = 0xFFFFFFFFu;
}

VERIFY(0x0270A938, setField0x0ToFFFFFFFF_0270A938);
