#include "paintsplash.h"

struct CallIfFieldSet0231B9B4 {
    u8 _pad0xD44[0xD44];
    be<u32> mField0xD44;
};

PAINTSPLASH_OFFSET(CallIfFieldSet0231B9B4, mField0xD44, 0xD44);

static u32 callIfFieldSet0231B9B4(CallIfFieldSet0231B9B4* self)
{
    PAINTSPLASH_FUNC(0x0231B9B4, u32, self);
    u32 field = self->mField0xD44;
    if (field == 0) {
        return 0;
    }
    return gabi::call<u32>(0x023266B0, field, self);
}

VERIFY(0x0231B9B4, callIfFieldSet0231B9B4);
