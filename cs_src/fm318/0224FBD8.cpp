#include "paintsplash.h"
#include "g_globals.h"

struct Self0224FBD8 {
    be<u8> mField0x0;
    u8 _pad0x1[3];
    be<f32> mField0x4;
    be<f32> mField0x8;
    be<f32> mField0xC;
    be<f32> mField0x10;
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Self0224FBD8, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Self0224FBD8, mField0x8, 0x8);
PAINTSPLASH_OFFSET(Self0224FBD8, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Self0224FBD8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Self0224FBD8, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self0224FBD8, mField0x18, 0x18);
PAINTSPLASH_SIZE(Self0224FBD8, 0x1C);

static Self0224FBD8* construct0224FBD8(Self0224FBD8* self)
{
    PAINTSPLASH_FUNC(0x0224FBD8, Self0224FBD8*, self);
    if (self == nullptr) {
        self = gabi::call<Self0224FBD8*>(0x02413DAC, sizeof(Self0224FBD8));
        if (self == nullptr) {
            return self;
        }
    }
    f32 value = g_10029E9C.get();
    self->mField0x0 = 0u; self->mField0x8 = value; self->mField0xC = value; self->mField0x14 = 0u; self->mField0x10 = value; self->mField0x18 = 0u; self->mField0x4 = value;
    return self;
}

VERIFY(0x0224FBD8, construct0224FBD8);
