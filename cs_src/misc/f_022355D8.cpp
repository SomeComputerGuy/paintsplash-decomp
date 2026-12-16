#include "paintsplash.h"

struct Self022355D8 {
    u8 _pad0x34[0x34];
    be<u32> mField0x34;
    be<u32> mField0x38;
    be<u32> mField0x3C;
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Self022355D8, mField0x34, 0x34);
PAINTSPLASH_OFFSET(Self022355D8, mField0x38, 0x38);
PAINTSPLASH_OFFSET(Self022355D8, mField0x3C, 0x3C);
PAINTSPLASH_OFFSET(Self022355D8, mField0x40, 0x40);

static void update022355D8(Self022355D8* self, u32 param)
{
    PAINTSPLASH_FUNC(0x022355D8, void, self, param);
    if (self == nullptr) {
        return;
    }
    self->mField0x34 = 0x10028A84;
    u32 result = gabi::call<u32>(0x02414A40, &self->mField0x38);
    if (result != 0) {
        u32 result2 = gabi::call<u32>(0x02414A40, &self->mField0x38);
        gabi::call<void>(0x02377884, result2);
        self->mField0x38 = 0, self->mField0x3C = 0;
    }
    u32 field0x40 = self->mField0x40;
    if (field0x40 != 0) {
        u32 inner = gabi::load<u32>(field0x40 + 0x2B4);
        u32 fn = gabi::load<u32>(inner + 0x34);
        gabi::call_ptr<void>(fn, field0x40);
        self->mField0x40 = 0;
    }
    gabi::call<void>(0x025E05A0, self, 0);
    if ((param & 1) != 0) {
        gabi::call<void>(0x02414164, self);
    }
}

VERIFY(0x022355D8, update022355D8);
