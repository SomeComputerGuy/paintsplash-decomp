#include "paintsplash.h"

struct Vtable022699BC {
    u8 _pad0x94[0x94];
    gfn mSlot0x94;
};

struct Inner022699BC {
    u8 _pad0x974[0x974];
    gptr<Vtable022699BC> mVtable0x974;
};

struct Owner022699BC {
    u8 _pad0x4[0x4];
    be<u32> mInner0x4;
};

PAINTSPLASH_OFFSET(Vtable022699BC, mSlot0x94, 0x94);
PAINTSPLASH_OFFSET(Inner022699BC, mVtable0x974, 0x974);
PAINTSPLASH_OFFSET(Owner022699BC, mInner0x4, 0x4);

static f32 convertCalledResultToScaledFloat_022699BC(Owner022699BC* self)
{
    PAINTSPLASH_FUNC(0x022699BC, f32, self);
    Inner022699BC* inner = gabi::at<Inner022699BC>(self->mInner0x4);
    u32 function = inner->mVtable0x974->mSlot0x94.get();
    u32 result = gabi::call_ptr<u32>(function, inner);
    f64 wide = 4503599627370496.0 + (f64)(result ^ 0x80000000u);
    f32 difference = gabi::fsubs_fpr(wide, gabi::load<f64>(0x1002A670u));
    return gabi::fmuls_ppc(difference, gabi::load<f32>(0x1002A80Cu));
}

VERIFY(0x022699BC, convertCalledResultToScaledFloat_022699BC);
