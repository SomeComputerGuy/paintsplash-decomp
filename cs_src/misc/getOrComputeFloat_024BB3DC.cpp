#include "paintsplash.h"

struct PairedObject024BB3DC {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

struct RegisteredGlobal024BB3DC {
    u8 _pad0x14[0x14];
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(PairedObject024BB3DC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(PairedObject024BB3DC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(RegisteredGlobal024BB3DC, mField0x14, 0x14);

static f32 getOrComputeFloat024BB3DC(PairedObject024BB3DC* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x024BB3DC, f32, self, arg2);
    if ((self->mField0x0 | self->mField0x4) == 0) {
        return gabi::load<f32>(0x1005A0B4u);
    }
    if (gabi::call<u32>(0x02414A40, self) == 0) {
        return gabi::load<f32>(0x1005A0B4u);
    }
    u32 locked = gabi::call<u32>(0x02414A40, self);
    u32 object = gabi::call<u32>(0x02134D2C, locked);
    RegisteredGlobal024BB3DC* global = gabi::call<RegisteredGlobal024BB3DC*>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    global->mField0x14 = 1;
    return gabi::call<f32>(0x0215B59C, object, arg2);
}

VERIFY(0x024BB3DC, getOrComputeFloat024BB3DC);
