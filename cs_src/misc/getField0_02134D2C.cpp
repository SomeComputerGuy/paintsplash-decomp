#include "paintsplash.h"

struct Field0Object {
    be<u32> mField0;
};

PAINTSPLASH_OFFSET(Field0Object, mField0, 0x0);

static u32 getField0_02134D2C(Field0Object* self)
{
    PAINTSPLASH_FUNC(0x02134D2C, u32, self);
    if (self->mField0 == 0)
        gabi::call<void>(0x0211D120, gabi::at<be<u32>>(0x100B5F3C)->get());
    return self->mField0;
}

VERIFY(0x02134D2C, getField0_02134D2C);
