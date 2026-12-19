#include "paintsplash.h"
#include "g_globals.h"
#include "g_globals.h"

struct VecOut02232360 {
    be<f32> mVec0x00;
    be<f32> mVec0x04;
    be<f32> mVec0x08;
};

struct VecSrc02232360 {
    u8 _pad0x00[0x20];
    be<f32> mVec0x20;
    be<f32> mVec0x24;
    be<f32> mVec0x28;
};

struct Head02232360 {
    u8 _pad0x00[0x10];
    be<u32> mField0x10;
};

struct List02232360 {
    gptr<Head02232360> mHead0x00;
    be<u16> mFlags0x04;
    u8 _pad0x06[0x0A];
    be<u32> mBase0x10;
};

struct IndirectRet02232360 {
    u8 _pad0x00[0x18];
    gptr<List02232360> mList0x18;
};

struct Holder02232360 {
    u8 _pad0x00[0x84];
    gfn mFunc0x84;
};

struct Obj02232360 {
    u8 _pad0x00[0x24];
    gptr<Holder02232360> mHolder0x24;
    u8 _pad0x28[0x48];
    gptr<VecSrc02232360> mVecPtr0x70;
};

struct Name02232360 {
    be<u8> mFirst0x00;
};

PAINTSPLASH_OFFSET(VecOut02232360, mVec0x00, 0x00);
PAINTSPLASH_OFFSET(VecOut02232360, mVec0x04, 0x04);
PAINTSPLASH_OFFSET(VecOut02232360, mVec0x08, 0x08);
PAINTSPLASH_OFFSET(VecSrc02232360, mVec0x20, 0x20);
PAINTSPLASH_OFFSET(VecSrc02232360, mVec0x24, 0x24);
PAINTSPLASH_OFFSET(VecSrc02232360, mVec0x28, 0x28);
PAINTSPLASH_OFFSET(Head02232360, mField0x10, 0x10);
PAINTSPLASH_OFFSET(List02232360, mHead0x00, 0x00);
PAINTSPLASH_OFFSET(List02232360, mFlags0x04, 0x04);
PAINTSPLASH_OFFSET(List02232360, mBase0x10, 0x10);
PAINTSPLASH_OFFSET(IndirectRet02232360, mList0x18, 0x18);
PAINTSPLASH_OFFSET(Holder02232360, mFunc0x84, 0x84);
PAINTSPLASH_OFFSET(Obj02232360, mHolder0x24, 0x24);
PAINTSPLASH_OFFSET(Obj02232360, mVecPtr0x70, 0x70);
PAINTSPLASH_OFFSET(Name02232360, mFirst0x00, 0x00);

static void copyNamedVec_02232360(VecOut02232360* out, Obj02232360* obj, Name02232360* name)
{
    PAINTSPLASH_FUNC(0x02232360, void, out, obj, name);
    if (!obj) {
        VecOut02232360* global = gabi::at<VecOut02232360>(0x100D2618u);
        if (g_100D228C.get() == 0u) {
            f32 v0 = g_10028470.get();
            gabi::store<u32>(0x100D228Cu, 1u);
            global->mVec0x08 = v0; global->mVec0x00 = v0; global->mVec0x04 = v0; out->mVec0x00 = v0; out->mVec0x08 = v0; out->mVec0x04 = v0;
        } else {
            f32 v13 = global->mVec0x04; f32 v0 = global->mVec0x08; f32 v12 = global->mVec0x00; out->mVec0x00 = v12; out->mVec0x08 = v0; out->mVec0x04 = v13;
        }
        return;
    }
    if (!name || name->mFirst0x00.get() == 0u) {
        VecSrc02232360* vec = obj->mVecPtr0x70.get(); f32 v12 = vec->mVec0x20; f32 v28 = vec->mVec0x28; f32 v13 = vec->mVec0x24; out->mVec0x08 = v28; out->mVec0x00 = v12; out->mVec0x04 = v13;
        return;
    }
    u32 fn = obj->mHolder0x24->mFunc0x84.get(); IndirectRet02232360* ret = gabi::call_ptr<IndirectRet02232360*>(fn, obj); List02232360* list = ret->mList0x18.get(); Head02232360* head = list->mHead0x00.get(); u32 headField = head->mField0x10.get(); u32 searchBase = 0u; if ((s32)headField != 0) searchBase = gabi::ea(head) + 0x10u + headField; s32 index = gabi::call<s32>(0x026A117C, searchBase, name);
    if (index < 0) {
        VecSrc02232360* vec = obj->mVecPtr0x70.get(); f32 v12 = vec->mVec0x20; f32 v28 = vec->mVec0x28; f32 v13 = vec->mVec0x24; out->mVec0x08 = v28; out->mVec0x00 = v12; out->mVec0x04 = v13;
        return;
    }
    u16 flags = list->mFlags0x04.get(); u32 base = list->mBase0x10.get(); list->mFlags0x04 = (u16)(flags | 0x10u); u32 entry = base + (u32)index * 0x30u; f32 v13 = gabi::load<f32>(entry + 0x1Cu); f32 v0 = gabi::load<f32>(entry + 0x2Cu); f32 v12 = gabi::load<f32>(entry + 0x0Cu); out->mVec0x08 = v0; out->mVec0x04 = v13; out->mVec0x00 = v12;
}

VERIFY(0x02232360, copyNamedVec_02232360);
