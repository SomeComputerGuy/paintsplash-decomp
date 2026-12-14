#include "paintsplash.h"

struct Vtable022EE050 {
    u8 _pad0x5C[0x5C];
    be<u32> mFunc0x5C;
};

struct Obj022EE050 {
    u8 _pad0x8[0x8];
    gptr<Vtable022EE050> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022EE050, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022EE050, mFunc0x5C, 0x5C);

static u32 callVirtual0x5CSwapped_022EE050(u32 value, Obj022EE050* object)
{
    PAINTSPLASH_FUNC(0x022EE050, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0x5C.get(), object, value);
}

VERIFY(0x022EE050, callVirtual0x5CSwapped_022EE050);
