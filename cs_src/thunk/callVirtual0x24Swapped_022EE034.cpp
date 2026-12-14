#include "paintsplash.h"

struct Vtable022EE034 {
    u8 _pad0x24[0x24];
    be<u32> mFunc0x24;
};

struct Obj022EE034 {
    u8 _pad0x8[0x8];
    gptr<Vtable022EE034> mVtable0x8;
};

PAINTSPLASH_OFFSET(Obj022EE034, mVtable0x8, 0x8);
PAINTSPLASH_OFFSET(Vtable022EE034, mFunc0x24, 0x24);

static u32 callVirtual0x24Swapped_022EE034(u32 value, Obj022EE034* object)
{
    PAINTSPLASH_FUNC(0x022EE034, u32, value, object);
    return gabi::tail_ptr<u32>(object->mVtable0x8->mFunc0x24.get(), object, value);
}

VERIFY(0x022EE034, callVirtual0x24Swapped_022EE034);
