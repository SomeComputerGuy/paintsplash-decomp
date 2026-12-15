#include "paintsplash.h"

struct Self_022DAEE8 {
    u8 _pad0x978[0x978];
    be<u32> mField0x978;
    u8 _pad0x97C[4];
    be<u8> mField0x980;
    u8 _pad0x981[3];
    be<u32> mField0x984;
};

struct Obj_022DAEE8 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Self_022DAEE8, mField0x978, 0x978);
PAINTSPLASH_OFFSET(Self_022DAEE8, mField0x980, 0x980);
PAINTSPLASH_OFFSET(Self_022DAEE8, mField0x984, 0x984);
PAINTSPLASH_OFFSET(Obj_022DAEE8, mField0x2C, 0x2C);

static void applyMask_022DAEE8(Self_022DAEE8* self, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x022DAEE8, void, self, arg4, arg5);
    if (gabi::call<s32>(0x022691B4, self) == 0)
        return;
    if (gabi::call<s32>(0x022DAEBC) == 0)
        return;
    u32 mask = (arg4 & 0x20u) != 0 ? 0u : (1u << (arg4 & 31u));
    if (arg5 != 0) {
        if (self->mField0x978 != 0xFFFFFFFFu)
            return;
        u32 tail = gabi::call<u32>(0x022DAEDC, gabi::load<u32>(0x100B5F0Cu), 0u);
        gabi::call<void>(0x0228BDE0, tail, self, arg4);
    } else if ((mask & self->mField0x984) == 0) {
        if ((gabi::call<u32>(0x0226542C, self) & mask) == 0)
            return;
    }
    if (self->mField0x978 == arg4)
        return;
    Obj_022DAEE8* obj = gabi::call<Obj_022DAEE8*>(0x0225B5D8, self);
    if ((obj->mField0x2C & mask) == 0)
        return;
    self->mField0x980 = (u8)arg5, self->mField0x978 = arg4, gabi::call<void>(0x022D9AD4, gabi::load<u32>(0x100B5048), 2u, self, 1u);
}

VERIFY(0x022DAEE8, applyMask_022DAEE8);
