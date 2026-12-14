#include "paintsplash.h"

struct Obj0229DE84 {
    u8 _pad0x4[0x4];
    be<f32> mField0x4;
};

PAINTSPLASH_OFFSET(Obj0229DE84, mField0x4, 0x4);

static void initField0x4FromGlobal100B4B90_0229DE84(Obj0229DE84* self)
{
    PAINTSPLASH_FUNC(0x0229DE84, void, self);
    self->mField0x4 = *gabi::at<be<f32>>(0x100B4B90u);
}

VERIFY(0x0229DE84, initField0x4FromGlobal100B4B90_0229DE84);
