#include "paintsplash.h"

struct Object02016648 {
    u8 _pad0x38[0x38];
    be<u32> mField0x38;
    u8 _pad0x3C[0x10];
    be<u32> mField0x4C;
};

struct VTable02016648 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02016648, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Object02016648, mField0x4C, 0x4C);
PAINTSPLASH_OFFSET(VTable02016648, mField0x24, 0x24);

static u32 callVirtualAndCheck_02016648(Object02016648* self)
{
    PAINTSPLASH_FUNC(0x02016648, u32, self);
    if ((s32)self->mField0x4C.get() == 0) {
        return 0;
    }
    VTable02016648* vtable = gabi::at<VTable02016648>(self->mField0x38.get());
    u32 result = gabi::call_ptr<u32>(vtable->mField0x24.get(), self, 0xFFFFFFFFu);
    if ((s32)result == -1) {
        return 0;
    }
    if ((s32)gabi::call<u32>(0x02749A04, self->mField0x4C.get()) < 0) {
        return 0xFFFFFFFFu;
    }
    return 0;
}

VERIFY(0x02016648, callVirtualAndCheck_02016648);
