#include "paintsplash.h"
#include "Class_0223138C.h"

struct Found022313C8 {
    u8 _pad0x7C[0x7C];
    be<u32> mField0x7C;
};

PAINTSPLASH_OFFSET(Found022313C8, mField0x7C, 0x7C);

PAINTSPLASH_OPAQUE(Inner022313C8);

static void findOrMark_022313C8(Class_0223138C* self, u32 key, u32 flags)
{
    PAINTSPLASH_FUNC(0x022313C8, void, self, key, flags);
    self->field_0x38 = 1; self->field_0x3A = 0; Found022313C8* found = gabi::call<Found022313C8*>(0x02414A40, key); gabi::call<void>(0x02414A6C, gabi::at<Inner022313C8>(gabi::ea(self) + 0x20u), found); found = gabi::call<Found022313C8*>(0x02414A40, key);
    if ((s32)gabi::ea(found) == 0 || (s32)flags == 0) {
        *gabi::at<be<u32>>(gabi::ea(self) + 0x28u) = 0xFFFFFFFFu;
        return;
    }
    *gabi::at<be<u32>>(gabi::ea(self) + 0x28u) = gabi::call<u32>(0x0238820C, found->mField0x7C.get(), flags);
}

VERIFY(0x022313C8, findOrMark_022313C8);
