#include "paintsplash.h"

struct Vtable022E1DB4 {
    u8 _pad0x15C[0x15C];
    be<u32> mFunc0x15C;
};

struct Obj022E1DB4 {
    u8 _pad0x8[0x8];
    gptr<Vtable022E1DB4> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022E1DB4, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022E1DB4, mFunc0x15C, 0x15C);

static u32 callVirtual0x15CSwapped_022E1DB4(u32 value, Obj022E1DB4* object)
{
    PAINTSPLASH_FUNC(0x022E1DB4, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0x15C.get(), object, value);
}

VERIFY(0x022E1DB4, callVirtual0x15CSwapped_022E1DB4);
