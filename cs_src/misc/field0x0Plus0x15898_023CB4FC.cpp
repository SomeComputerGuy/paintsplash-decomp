#include "paintsplash.h"

struct Holder023CB4FC {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(Holder023CB4FC, mField0x0, 0x0);

static u32* field0x0Plus0x15898_023CB4FC(Holder023CB4FC* self)
{
    PAINTSPLASH_FUNC(0x023CB4FC, u32*, self);
    return gabi::at<u32>(self->mField0x0 + 0x15898);
}

VERIFY(0x023CB4FC, field0x0Plus0x15898_023CB4FC);
