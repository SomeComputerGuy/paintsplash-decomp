#include "paintsplash.h"

struct FieldAt0x2E8 {
    u8 _pad0x2E8[0x2E8];
    be<f32> mField0x2E8;
};

PAINTSPLASH_OFFSET(FieldAt0x2E8, mField0x2E8, 0x2E8);

static u32 fn_02411210(u32 self)
{
    PAINTSPLASH_FUNC(0x02411210, u32, self);
    f32 limit = gabi::call<f32>(0x0240CCE0, self);
    f32 field = gabi::at<FieldAt0x2E8>(self)->mField0x2E8;
    return field < limit ? 0u : 1u;
}

VERIFY(0x02411210, fn_02411210);
