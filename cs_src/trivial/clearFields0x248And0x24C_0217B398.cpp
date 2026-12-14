#include "paintsplash.h"

struct Obj0217B398 {
    u8 _pad0x248[0x248];
    be<u32> mField0x248;
    be<u8> mField0x24C;
};

PAINTSPLASH_OFFSET(Obj0217B398, mField0x248, 0x248);
PAINTSPLASH_OFFSET(Obj0217B398, mField0x24C, 0x24C);

static void clearFields0x248And0x24C_0217B398(Obj0217B398* self)
{
    PAINTSPLASH_FUNC(0x0217B398, void, self);
    self->mField0x248 = 0; self->mField0x24C = 0;
}

VERIFY(0x0217B398, clearFields0x248And0x24C_0217B398);
