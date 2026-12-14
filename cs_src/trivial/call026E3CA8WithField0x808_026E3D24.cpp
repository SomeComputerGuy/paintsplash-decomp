#include "paintsplash.h"

struct Obj026E3D24 {
    u8 _pad0x808[0x808];
    be<u32> mField0x808;
};

struct Target026E3D24 {
    u8 _opaque;
};

PAINTSPLASH_OFFSET(Obj026E3D24, mField0x808, 0x808);

static void call026E3CA8WithField0x808_026E3D24(Obj026E3D24* self, u32 value4, u32 value5, u32 value6)
{
    PAINTSPLASH_FUNC(0x026E3D24, void, self, value4, value5, value6);
    u32 target = self->mField0x808.get();
    if (target == 0) return;
    gabi::call<void>(0x026E3CA8, gabi::at<Target026E3D24>(target), value4, value5, value6);
}

VERIFY(0x026E3D24, call026E3CA8WithField0x808_026E3D24);
