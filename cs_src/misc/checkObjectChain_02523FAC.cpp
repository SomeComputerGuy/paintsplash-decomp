#include "paintsplash.h"

struct Object02523FAC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Object02523FAC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02523FAC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Object02523FAC, mField0x8, 0x8);

static void checkObjectChain_02523FAC(Object02523FAC* self)
{
    PAINTSPLASH_FUNC(0x02523FAC, void, self);
    if ((self->mField0x0 | self->mField0x4) == 0) {
        return;
    }
    u32 linkedObject = gabi::call<u32>(0x02414A40, self);
    if ((s32)linkedObject == 0) {
        return;
    }
    if ((s32)gabi::load<u32>(linkedObject) == 0) {
        return;
    }
    if (gabi::load<u32>(linkedObject + 0x14u) != self->mField0x8) {
        return;
    }
    u32 converted = gabi::call<u32>(0x0226DBCC, self);
    if ((s32)converted == 0) {
        return;
    }
    u32 nextObject = gabi::call<u32>(0x0225A598, converted);
    u32 finalObject = gabi::call<u32>(0x021C888C, gabi::load<u32>(nextObject + 0x98u));
    if ((s32)finalObject == 0) {
        return;
    }
    gabi::call<void>(0x0238E89C, finalObject);
}

VERIFY(0x02523FAC, checkObjectChain_02523FAC);
