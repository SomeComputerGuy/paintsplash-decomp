#include "paintsplash.h"

struct InitFieldsinitFloatFieldsMode3 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x54[0x54 - 0x8 - 4];
    be<f32> mField0x54;
    be<f32> mField0x58;
};

PAINTSPLASH_OFFSET(InitFieldsinitFloatFieldsMode3, mField0x8, 0x8);
PAINTSPLASH_OFFSET(InitFieldsinitFloatFieldsMode3, mField0x54, 0x54);
PAINTSPLASH_OFFSET(InitFieldsinitFloatFieldsMode3, mField0x58, 0x58);

static void initFloatFieldsMode3_0229DBD4(InitFieldsinitFloatFieldsMode3* self)
{
    PAINTSPLASH_FUNC(0x0229DBD4, void, self);
    self->mField0x54 = gabi::load<f32>(0x100B4BE8u), self->mField0x58 = gabi::load<f32>(0x1002C634u), gabi::call<void>(0x0229DBCC, self, 3u);
}

VERIFY(0x0229DBD4, initFloatFieldsMode3_0229DBD4);
