#include "paintsplash.h"

struct Vtable022E1D60 {
    u8 _pad0xB4[0xB4];
    be<u32> mFunc0xB4;
};

struct Obj022E1D60 {
    u8 _pad0x8[0x8];
    gptr<Vtable022E1D60> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022E1D60, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022E1D60, mFunc0xB4, 0xB4);

static u32 callVirtual0xB4Swapped_022E1D60(u32 value, Obj022E1D60* object)
{
    PAINTSPLASH_FUNC(0x022E1D60, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0xB4.get(), object, value);
}

VERIFY(0x022E1D60, callVirtual0xB4Swapped_022E1D60);
