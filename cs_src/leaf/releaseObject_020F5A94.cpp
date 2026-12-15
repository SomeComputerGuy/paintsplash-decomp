#include "paintsplash.h"

static constexpr u32 kGlobalFuncSlot020F5A94 = 0x100B3338u;

struct GlobalFunc020F5A94 {
    be<u32> mFunc0x0;
};

struct Vtable020F5A94 {
    u8 _pad0x12C[0x12C];
    gfn mFunc0x12C;
};

struct Object020F5A94 {
    gptr<Vtable020F5A94> mVtable0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
    be<u8> mFlag0xC;
    u8 _pad0xD[0xA7];
    be<u32> mField0xB4;
};

PAINTSPLASH_OFFSET(Vtable020F5A94, mFunc0x12C, 0x12C);
PAINTSPLASH_OFFSET(Object020F5A94, mVtable0x0, 0);
PAINTSPLASH_OFFSET(Object020F5A94, mField0x4, 4);
PAINTSPLASH_OFFSET(Object020F5A94, mField0x8, 8);
PAINTSPLASH_OFFSET(Object020F5A94, mFlag0xC, 0xC);
PAINTSPLASH_OFFSET(Object020F5A94, mField0xB4, 0xB4);

static u32 releaseObject_020F5A94(Object020F5A94* self)
{
    PAINTSPLASH_FUNC(0x020F5A94, u32, self);
    self->mFlag0xC = 0u;
    u32 result = gabi::call<u32>(0x020274B4u, gabi::at<u8>(gabi::ea(&self->mField0x4)));
    if (result != 0u) {
        return result;
    }
    if (self->mField0xB4.get() == 0xFFFFFFFFu) {
        return result;
    }
    if (gabi::call<u32>(0x02027504u, gabi::at<u8>(gabi::ea(&self->mField0x8))) != 0u) {
        return result;
    }
    gabi::call_ptr<void>(self->mVtable0x0->mFunc0x12C.get(), self, 2u);
    gabi::call_ptr<void>(gabi::at<GlobalFunc020F5A94>(kGlobalFuncSlot020F5A94)->mFunc0x0.get(), self);
    return result;
}

VERIFY(0x020F5A94, releaseObject_020F5A94);
