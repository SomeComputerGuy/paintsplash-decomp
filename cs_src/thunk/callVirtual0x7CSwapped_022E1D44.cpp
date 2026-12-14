#include "paintsplash.h"

struct Vtable022E1D44 {
    u8 _pad0x7C[0x7C];
    be<u32> mFunc0x7C;
};

struct Obj022E1D44 {
    u8 _pad0x8[0x8];
    gptr<Vtable022E1D44> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022E1D44, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022E1D44, mFunc0x7C, 0x7C);

static u32 callVirtual0x7CSwapped_022E1D44(u32 value, Obj022E1D44* object)
{
    PAINTSPLASH_FUNC(0x022E1D44, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0x7C.get(), object, value);
}

VERIFY(0x022E1D44, callVirtual0x7CSwapped_022E1D44);
