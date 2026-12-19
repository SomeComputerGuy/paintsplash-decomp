#include "paintsplash.h"
#include "Class_02121828.h"
#include "g_globals.h"

struct InnerFlag131D {
    u8 _pad0x131D[0x131D];
    be<u8> mFlag0x131D;
};
PAINTSPLASH_OFFSET(InnerFlag131D, mFlag0x131D, 0x131D);

struct GlobalField34 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
};
PAINTSPLASH_OFFSET(GlobalField34, mField0x34, 0x34);

static u32 thunkCheck02121828(Class_02121828* self)
{
    PAINTSPLASH_FUNC(0x02121828, u32, self);
    u32 result = gabi::call<u32>(0x021227BC, self);
    auto* inner = gabi::at<InnerFlag131D>(self->field_0x18);
    if (inner->mFlag0x131D != 0) {
        auto* global = gabi::at<GlobalField34>(g_100B5F44.get());
        result = gabi::call<u32>(0x0217BB04, (u32)global->mField0x34);
    }
    return result;
}

VERIFY(0x02121828, thunkCheck02121828);
