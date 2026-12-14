#include "paintsplash.h"

struct Obj023227D8 {
    u8 _pad0xD44[0xD44];
    be<u32> mField0xD44;
};

PAINTSPLASH_OFFSET(Obj023227D8, mField0xD44, 0xD44);

static u32 forwardField0xD44To023265BCIfNonZero023227D8(Obj023227D8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x023227D8, u32, self, argument);
    u32 value = self->mField0xD44;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x023265BC, value, argument);
}
VERIFY(0x023227D8, forwardField0xD44To023265BCIfNonZero023227D8);
