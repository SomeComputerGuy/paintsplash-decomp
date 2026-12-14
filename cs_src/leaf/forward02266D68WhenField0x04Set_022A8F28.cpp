#include "paintsplash.h"

struct Obj022A8F28 {
    u8 _pad0x4[0x4];
    be<u32> mField0x4;
};

struct TargetArg022A8F28 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Obj022A8F28, mField0x4, 0x4);

static void forward02266D68WhenField0x04Set_022A8F28(Obj022A8F28* self, TargetArg022A8F28* argument)
{
    PAINTSPLASH_FUNC(0x022A8F28, void, self, argument);
    if (self->mField0x4 == 0) {
        return;
    }
    gabi::call<void>(0x02266D68, argument);
}

VERIFY(0x022A8F28, forward02266D68WhenField0x04Set_022A8F28);
