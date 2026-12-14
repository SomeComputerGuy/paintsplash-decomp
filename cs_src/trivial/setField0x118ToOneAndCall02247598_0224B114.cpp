#include "paintsplash.h"

struct Object0224B114 {
    u8 _pad0x118[0x118];
    be<u8> mField0x118;
};

PAINTSPLASH_OFFSET(Object0224B114, mField0x118, 0x118);

static void setField0x118ToOneAndCall02247598_0224B114(u32 unusedR3, Object0224B114* self)
{
    PAINTSPLASH_FUNC(0x0224B114, void, unusedR3, self);
    self->mField0x118 = 1;
    gabi::call<void>(0x02247598, unusedR3, self);
}

VERIFY(0x0224B114, setField0x118ToOneAndCall02247598_0224B114);
