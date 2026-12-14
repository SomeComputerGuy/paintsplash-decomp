#include "paintsplash.h"

struct Vtable022E1D98 {
    u8 _pad0x124[0x124];
    be<u32> mFunc0x124;
};

struct Obj022E1D98 {
    u8 _pad0x8[0x8];
    gptr<Vtable022E1D98> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022E1D98, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022E1D98, mFunc0x124, 0x124);

static u32 callVirtual0x124Swapped_022E1D98(u32 value, Obj022E1D98* object)
{
    PAINTSPLASH_FUNC(0x022E1D98, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0x124.get(), object, value);
}

VERIFY(0x022E1D98, callVirtual0x124Swapped_022E1D98);
