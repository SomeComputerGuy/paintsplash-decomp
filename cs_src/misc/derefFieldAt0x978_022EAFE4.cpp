#include "paintsplash.h"

struct DerefFieldAt0x978022EAFE4Target {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(DerefFieldAt0x978022EAFE4Target, mField0x0, 0x0);

struct DerefFieldAt0x978022EAFE4Obj {
    u8 _pad0x978[0x978];
    gptr<DerefFieldAt0x978022EAFE4Target> mField0x978;
};

PAINTSPLASH_OFFSET(DerefFieldAt0x978022EAFE4Obj, mField0x978, 0x978);

static u32 derefFieldAt0x978022EAFE4(DerefFieldAt0x978022EAFE4Obj* self)
{
    PAINTSPLASH_FUNC(0x022EAFE4, u32, self);
    return self->mField0x978->mField0x0;
}
VERIFY(0x022EAFE4, derefFieldAt0x978022EAFE4);
