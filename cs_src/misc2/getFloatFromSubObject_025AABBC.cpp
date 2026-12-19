#include "paintsplash.h"
#include "Class_025AABBC.h"
#include "g_globals.h"

struct Vtable025AABBC {
    u8 _pad0x2C[0x2C];
    gfn mSlot0x2C;
};

struct SubObj025AABBC {
    u8 _pad0x18[0x18];
    gptr<Vtable025AABBC> mVtable0x18;
};

PAINTSPLASH_OFFSET(Vtable025AABBC, mSlot0x2C, 0x2C);
PAINTSPLASH_OFFSET(SubObj025AABBC, mVtable0x18, 0x18);

static f32 getFloatFromSubObject_025AABBC(Class_025AABBC* self)
{
    PAINTSPLASH_FUNC(0x025AABBC, f32, self);
    if (self->field_0xD0.get() != 0) {
        return gabi::call<f32>(0x025A2C24, self);
    }
    SubObj025AABBC* first = gabi::call<SubObj025AABBC*>(0x02414A40, gabi::ea(self) + 0x20u);
    SubObj025AABBC* second = gabi::call<SubObj025AABBC*>(0x02414A40, gabi::ea(self) + 0x28u);
    if (first != nullptr) {
        u32 fn = first->mVtable0x18->mSlot0x2C.get();
        return gabi::call_ptr<f32>(fn, gabi::at<SubObj025AABBC>(gabi::ea(first) + 0x10u));
    }
    if (second == nullptr) {
        return g_10087890.get();
    }
    u32 fn2 = second->mVtable0x18->mSlot0x2C.get();
    return gabi::call_ptr<f32>(fn2, gabi::at<SubObj025AABBC>(gabi::ea(second) + 0x10u));
}

VERIFY(0x025AABBC, getFloatFromSubObject_025AABBC);
