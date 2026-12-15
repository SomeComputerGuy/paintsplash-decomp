#include "paintsplash.h"

struct SelectOwner_0273F7C8 {
    u8 _pad0x1C[0x1C];
    be<u32> field0x1C;
    be<u32> field0x20;
    be<u32> limit;
};

PAINTSPLASH_OFFSET(SelectOwner_0273F7C8, field0x1C, 0x1C);
PAINTSPLASH_OFFSET(SelectOwner_0273F7C8, limit, 0x24);

static u32 selectField_0273F7C8(SelectOwner_0273F7C8* self)
{
    PAINTSPLASH_FUNC(0x0273F7C8, u32, self);
    if (self->limit < 0x10u) {
        return gabi::ea(self) + 0xC;
    }
    return self->field0x1C;
}

VERIFY(0x0273F7C8, selectField_0273F7C8);
