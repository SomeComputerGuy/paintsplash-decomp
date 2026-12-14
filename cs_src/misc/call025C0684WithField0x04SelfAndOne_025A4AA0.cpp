#include "paintsplash.h"

struct Owner025A4AA0 {
    u8 _pad0x04[0x04];
    be<u32> mField0x04;
};

PAINTSPLASH_OFFSET(Owner025A4AA0, mField0x04, 0x04);

static void call025C0684WithField0x04SelfAndOne_025A4AA0(Owner025A4AA0* self)
{
    PAINTSPLASH_FUNC(0x025A4AA0, void, self);
    u32 field = self->mField0x04.get();
    gabi::call<void>(0x025C0684, field, self, 1u);
}

VERIFY(0x025A4AA0, call025C0684WithField0x04SelfAndOne_025A4AA0);
