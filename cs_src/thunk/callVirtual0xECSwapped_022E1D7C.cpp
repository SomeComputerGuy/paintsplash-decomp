#include "paintsplash.h"

struct Vtable022E1D7C {
    u8 _pad0xEC[0xEC];
    be<u32> mFunc0xEC;
};

struct Obj022E1D7C {
    u8 _pad0x8[0x8];
    gptr<Vtable022E1D7C> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022E1D7C, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022E1D7C, mFunc0xEC, 0xEC);

static u32 callVirtual0xECSwapped_022E1D7C(u32 value, Obj022E1D7C* object)
{
    PAINTSPLASH_FUNC(0x022E1D7C, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0xEC.get(), object, value);
}

VERIFY(0x022E1D7C, callVirtual0xECSwapped_022E1D7C);
