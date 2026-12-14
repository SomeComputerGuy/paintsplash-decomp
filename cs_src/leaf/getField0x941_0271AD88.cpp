#include "paintsplash.h"

struct Obj0271AD88 {
    u8 _pad0x941[0x941];
    be<u16> mField0x941;
};

PAINTSPLASH_OFFSET(Obj0271AD88, mField0x941, 0x941);

static u32 getField0x941_0271AD88(Obj0271AD88* self)
{
    PAINTSPLASH_FUNC(0x0271AD88, u32, self);
    return self->mField0x941;
}

VERIFY(0x0271AD88, getField0x941_0271AD88);
