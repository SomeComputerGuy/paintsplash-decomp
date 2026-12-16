#include "paintsplash.h"

struct GlobalFunc020B5B08 {
    be<u32> mFunc0x0;
};

struct Vtable020B5B08 {
    u8 _pad0x124[0x124];
    gfn mFunc0x124;
};

static constexpr u32 kGlobalFuncSlot020B5B08 = 0x100B3338u;

struct Object020B5B08 {
    gptr<Vtable020B5B08> mVtable0x0;
    u8 _pad0x144[0x144];
    be<u32> mField0x148;
    be<u32> mField0x14C;
};

PAINTSPLASH_OFFSET(Vtable020B5B08, mFunc0x124, 0x124);
PAINTSPLASH_OFFSET(Object020B5B08, mVtable0x0, 0);
PAINTSPLASH_OFFSET(Object020B5B08, mField0x148, 0x148);
PAINTSPLASH_OFFSET(Object020B5B08, mField0x14C, 0x14C);

static u32 checkFieldsAndDispatch_020B5B08(Object020B5B08* self)
{
    PAINTSPLASH_FUNC(0x020B5B08, u32, self);
    u32 result = 1u;
    if (gabi::call<u32>(0x02027504u, gabi::at<u8>(gabi::ea(&self->mField0x14C))) == 0u) {
        return result;
    }
    result = gabi::call<u32>(0x020274B4u, gabi::at<u8>(gabi::ea(&self->mField0x14C)));
    if (result != 0u) {
        return result;
    }
    if (gabi::call<u32>(0x02027504u, gabi::at<u8>(gabi::ea(&self->mField0x148))) != 0u) {
        return result;
    }
    gabi::call_ptr<void>(self->mVtable0x0->mFunc0x124.get(), self, 2u);
    gabi::call_ptr<void>(gabi::at<GlobalFunc020B5B08>(kGlobalFuncSlot020B5B08)->mFunc0x0.get(), self);
    return result;
}

VERIFY(0x020B5B08, checkFieldsAndDispatch_020B5B08);
