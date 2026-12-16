#include "paintsplash.h"

struct SubObject023A4A78 {
    u8 _pad0x108[0x108];
    be<f32> mField0x108;
    be<u32> mField0x10C;
    be<u32> mField0x110;
};

struct Obj023A4A78 {
    u8 _pad0xE0[0xE0];
    gptr<SubObject023A4A78> mSubObject0xE0;
};

PAINTSPLASH_OFFSET(SubObject023A4A78, mField0x108, 0x108);
PAINTSPLASH_OFFSET(SubObject023A4A78, mField0x10C, 0x10C);
PAINTSPLASH_OFFSET(SubObject023A4A78, mField0x110, 0x110);
PAINTSPLASH_OFFSET(Obj023A4A78, mSubObject0xE0, 0xE0);

static void applyConsts_023A4A78(Obj023A4A78* self)
{
    PAINTSPLASH_FUNC(0x023A4A78, void, self);
    SubObject023A4A78* subObject = self->mSubObject0xE0; f32 scaled = gabi::call<f32>(0x023A03F8, self);
    subObject->mField0x108 = gabi::fmuls_ppc(gabi::load<f32>(0x100B5238u), scaled); self->mSubObject0xE0->mField0x10C = gabi::load<u32>(0x100B523Cu); self->mSubObject0xE0->mField0x110 = gabi::load<u32>(0x100B5240u); gabi::call<void>(0x023A3D98, self);
}

VERIFY(0x023A4A78, applyConsts_023A4A78);
