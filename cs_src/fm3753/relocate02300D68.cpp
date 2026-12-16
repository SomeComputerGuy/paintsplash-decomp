#include "paintsplash.h"

struct Ret02300D68 {
    u8 _pad0x1BC[0x1BC];
    be<u32> mField0x1BC;
};

struct Sub02300D68 {
    be<u8> mField0x0;
    u8 _pad0x14[0x13];
    be<u8> mField0x14;
};

struct Holder02300D68 {
    u8 _pad0x60[0x60];
    be<f32> mField0x60;
    be<f32> mField0x64;
};

struct Obj02300D68 {
    u8 _pad0x168[0x168];
    be<u32> mField0x168;
    u8 _pad0x180[0x14];
    be<u32> mField0x180;
    u8 _pad0x19C[0x18];
    be<u32> mField0x19C;
    u8 _pad0x1EC[0x4C];
    be<u8> mField0x1EC;
};

struct Self02300D68 {
    u8 _pad0x8920[0x8920];
    Sub02300D68 mSub0x8920;
    u8 _pad0x8944[0xF];
    be<u32> mField0x8944;
};

PAINTSPLASH_OFFSET(Ret02300D68, mField0x1BC, 0x1BC);
PAINTSPLASH_OFFSET(Sub02300D68, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Holder02300D68, mField0x60, 0x60);
PAINTSPLASH_OFFSET(Holder02300D68, mField0x64, 0x64);
PAINTSPLASH_OFFSET(Obj02300D68, mField0x168, 0x168);
PAINTSPLASH_OFFSET(Obj02300D68, mField0x180, 0x180);
PAINTSPLASH_OFFSET(Obj02300D68, mField0x19C, 0x19C);
PAINTSPLASH_OFFSET(Obj02300D68, mField0x1EC, 0x1EC);
PAINTSPLASH_OFFSET(Self02300D68, mSub0x8920, 0x8920);
PAINTSPLASH_OFFSET(Self02300D68, mField0x8944, 0x8944);

static void relocate02300D68(Self02300D68* self)
{
    PAINTSPLASH_FUNC(0x02300D68, void, self);
    Ret02300D68* found = gabi::call<Ret02300D68*>(0x023006D0, self);
    f32 base;
    Obj02300D68* obj;
    u32 holderEa, slot;
    holderEa = self->mField0x8944, obj = (base = *gabi::at<be<f32>>(0x100354D8u), gabi::at<Obj02300D68>(*gabi::at<be<u32>>(found->mField0x1BC)));
    f32 first = holderEa == 0 ? base : (self->mSub0x8920.mField0x14 == 0 ? (self->mSub0x8920.mField0x0 == 0 ? *gabi::at<be<f32>>(holderEa + 0x60u) : base) : *gabi::at<be<f32>>(holderEa + 0x64u));
    gabi::call<void>(0x0223E36C, obj, 11, first, (f32)*gabi::at<be<f32>>(0x100354D4u)), slot = (obj->mField0x19C << 2) & ~3u;
    Obj02300D68* checked = gabi::at<Obj02300D68>(*gabi::at<be<u32>>(obj->mField0x180 + slot));
    if (checked->mField0x1EC != 0)
        return;
    u32 holder = (checked->mField0x1EC = 1, (u32)checked->mField0x168);
    u32 func = *gabi::at<be<u32>>(holder + 0x1Cu);
    gabi::call_ptr<void>(func, checked, 0xFFFFFFFFu);
}

VERIFY(0x02300D68, relocate02300D68);
