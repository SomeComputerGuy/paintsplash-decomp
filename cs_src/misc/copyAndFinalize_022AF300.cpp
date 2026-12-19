#include "paintsplash.h"
#include "g_globals.h"

struct CopyOwner022AF300 {
    u8 _pad0x74[0x74];
    be<u32> mDest0x74;
    u8 _pad0x7C[0x7C - 0x78];
    be<f32> mStored0x7C;
};

PAINTSPLASH_OFFSET(CopyOwner022AF300, mDest0x74, 0x74);
PAINTSPLASH_OFFSET(CopyOwner022AF300, mStored0x7C, 0x7C);

static u32 copyAndFinalize_022AF300(CopyOwner022AF300* self)
{
    PAINTSPLASH_FUNC(0x022AF300, u32, self);
    f32 ratio = gabi::call<f32>(0x022AD8F8, self);
    if (ratio == g_1002DFD8.get()) {
        f32 scaled = g_1002E050.get();
        gabi::call<void>(0x022AEA30, self, scaled);
    }
    self->mStored0x7C = g_100B4D6C.get();
    u32 srcBase = gabi::call<u32>(0x022AED48, self);
    u32 destBase = self->mDest0x74;
    for (u32 i = 0; i < 12; i++) {
        gabi::store<u32>(destBase + 0x10u + 4u * i, gabi::load<u32>(srcBase + 0x10u + 4u * i));
    }
    for (u32 i = 0; i < 3; i++) {
        gabi::store<u32>(destBase + 4u + 4u * i, gabi::load<u32>(srcBase + 4u + 4u * i));
    }
    gabi::store<f32>(destBase + 4u, self->mStored0x7C);
    return gabi::call<u32>(0x022AF2C0, self);
}

VERIFY(0x022AF300, copyAndFinalize_022AF300);
