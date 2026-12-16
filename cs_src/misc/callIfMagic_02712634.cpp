#include "paintsplash.h"

struct Obj02712634 {
    u8 _pad0x58[0x58];
    be<u32> mMagic0x58;
    u8 _pad0x5C[0xC];
    gptr<u8> mField0x68;
};

PAINTSPLASH_OFFSET(Obj02712634, mMagic0x58, 0x58);
PAINTSPLASH_OFFSET(Obj02712634, mField0x68, 0x68);

static u8* callIfMagic_02712634(Obj02712634* self)
{
    PAINTSPLASH_FUNC(0x02712634, u8*, self);
    u8* result = nullptr;
    if (self->mMagic0x58 == 0x6D703461u) {
        result = gabi::call<u8*>(0x02718658, self->mField0x68.get() + 0x130);
    }
    return result;
}

VERIFY(0x02712634, callIfMagic_02712634);
