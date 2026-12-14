#include "paintsplash.h"

struct Field0x930_02267880 {
    u8 _pad0x930[0x930];
    be<u32> mField0x930;
};

PAINTSPLASH_OFFSET(Field0x930_02267880, mField0x930, 0x930);

static u32 consumeField0x930OrForward_02267880(Field0x930_02267880* self)
{
    PAINTSPLASH_FUNC(0x02267880, u32, self);
    u32 field = self->mField0x930;
    if (field == 0u) {
        return field;
    }
    return gabi::call<u32>(0x02259128, field, self, gabi::load<f32>(gabi::load<u32>(0x100B5F30u) + 0x88u));
}

VERIFY(0x02267880, consumeField0x930OrForward_02267880);
