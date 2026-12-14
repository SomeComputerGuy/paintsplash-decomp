#include "paintsplash.h"

struct Obj02322820 {
    u8 _pad0xD44[0xD44];
    be<u32> mField0xD44;
};

PAINTSPLASH_OFFSET(Obj02322820, mField0xD44, 0xD44);

static u32 forwardField0xD44To02326754IfNonZero02322820(Obj02322820* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02322820, u32, self, argument);
    u32 value = self->mField0xD44;
    if (value == 0) {
        return value;
    }
    return gabi::call<u32>(0x02326754, value, argument);
}
VERIFY(0x02322820, forwardField0xD44To02326754IfNonZero02322820);
