#include "paintsplash.h"
#include "Class_022699BC.h"
#include "g_globals.h"

struct Vtable022699BC {
    u8 _pad0x94[0x94];
    gfn mSlot0x94;
};

struct Inner022699BC {
    u8 _pad0x974[0x974];
    gptr<Vtable022699BC> mVtable0x974;
};

PAINTSPLASH_OFFSET(Vtable022699BC, mSlot0x94, 0x94);
PAINTSPLASH_OFFSET(Inner022699BC, mVtable0x974, 0x974);

static f32 convertCalledResultToScaledFloat_022699BC(Class_022699BC* self)
{
    PAINTSPLASH_FUNC(0x022699BC, f32, self);
    Inner022699BC* inner = gabi::at<Inner022699BC>(self->field_0x4);
    u32 function = inner->mVtable0x974->mSlot0x94.get();
    u32 result = gabi::call_ptr<u32>(function, inner);
    f64 wide = 4503599627370496.0 + (f64)(result ^ 0x80000000u);
    f32 difference = gabi::fsubs_fpr(wide, g_1002A670.get());
    return gabi::fmuls_ppc(difference, g_1002A80C.get());
}

VERIFY(0x022699BC, convertCalledResultToScaledFloat_022699BC);
