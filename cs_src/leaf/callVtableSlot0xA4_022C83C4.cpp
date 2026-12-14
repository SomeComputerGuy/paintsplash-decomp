#include "paintsplash.h"

struct Vtable022C83C4 {
    u8 _pad0xA4[164];
    gfn mSlot0xA4;
};

struct Owner022C83C4 {
    u8 _pad0x8[8];
    gptr<Vtable022C83C4> mField0x8;
};

PAINTSPLASH_OFFSET(Owner022C83C4, mField0x8, 8);
PAINTSPLASH_OFFSET(Vtable022C83C4, mSlot0xA4, 164);

static u32 callVtableSlot0xA4_022C83C4(u32 arg, Owner022C83C4* owner)
{
    PAINTSPLASH_FUNC(0x022C83C4, u32, arg, owner);
    u32 slot = owner->mField0x8->mSlot0xA4.get();
    return gabi::call_ptr<u32>(slot, owner, arg);
}

VERIFY(0x022C83C4, callVtableSlot0xA4_022C83C4);
