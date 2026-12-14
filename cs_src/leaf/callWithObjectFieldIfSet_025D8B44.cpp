#include "paintsplash.h"

struct Object025D8B44 {
    u8 _pad0x4[4];
    be<u32> mField0x4;
    u8 _pad0x50[0x50];
    be<u32> mField0x58;
};

PAINTSPLASH_OFFSET(Object025D8B44, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object025D8B44, mField0x58, 0x58);

static void callWithObjectFieldIfSet_025D8B44(Object025D8B44* self)
{
    PAINTSPLASH_FUNC(0x025D8B44, void, self);
    u32 field0x58 = self->mField0x58.get();
    if (field0x58 != 0) {
        gabi::call<void>(0x025D2BE0, field0x58, self);
        return;
    }
    u32 field0x4 = self->mField0x4.get();
    if (field0x4 == 0) return;
    gabi::call<void>(0x025C04F8, field0x4, self);
}

VERIFY(0x025D8B44, callWithObjectFieldIfSet_025D8B44);
