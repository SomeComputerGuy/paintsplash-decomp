#include "paintsplash.h"

struct Obj022A6E04 {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Obj022A6E04, mField0x28, 0x28);

static u32 setByteViaField0x28IfNonNull_022A6E04(Obj022A6E04* self, u32 value)
{
    PAINTSPLASH_FUNC(0x022A6E04, u32, self, value);
    u32 target = self->mField0x28;
    if (target == 0) {
        return target;
    }
    return gabi::call<u32>(0x022AAB30, target, value);
}

VERIFY(0x022A6E04, setByteViaField0x28IfNonNull_022A6E04);
