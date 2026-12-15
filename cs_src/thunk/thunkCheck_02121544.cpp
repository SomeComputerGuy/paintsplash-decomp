#include "paintsplash.h"

struct InnerFlag131D {
    u8 _pad0x131D[0x131D];
    be<u8> mFlag0x131D;
};
PAINTSPLASH_OFFSET(InnerFlag131D, mFlag0x131D, 0x131D);

struct SelfField18 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
};
PAINTSPLASH_OFFSET(SelfField18, mField0x18, 0x18);

struct GlobalField34 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};
PAINTSPLASH_OFFSET(GlobalField34, mField0x34, 0x34);

static u32 thunkCheck02121544(SelfField18* self)
{
    PAINTSPLASH_FUNC(0x02121544, u32, self);
    u32 result = gabi::call<u32>(0x021227BC, self);
    auto* inner = gabi::at<InnerFlag131D>(self->mField0x18);
    if (inner->mFlag0x131D != 0) {
        auto* global = gabi::at<GlobalField34>(gabi::load<u32>(0x100B5F44));
        result = gabi::call<u32>(0x0217BB04, (u32)global->mField0x34);
    }
    return result;
}

VERIFY(0x02121544, thunkCheck02121544);
