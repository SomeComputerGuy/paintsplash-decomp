#include "paintsplash.h"
#include "Class_0261E1D4.h"

static void drainAndClear_0261DF78(Class_0261E1D4* self)
{
    PAINTSPLASH_FUNC(0x0261DF78, void, self);
    u32 cursor = self->field_0x8; u32 end = self->field_0xC;
    while (cursor != end) {
        u32 value = *gabi::at<be<u32>>(cursor); gabi::call<void>(0x0261DF14, value, 3u); cursor += 4u;
    }
    cursor = self->field_0x8; self->field_0xC = cursor; u32 owner = self->field_0x0;
    if (owner != 0) {
        u32 holder = gabi::load<u32>(owner + 0x2B4u); u32 function = gabi::load<u32>(holder + 0x34u); gabi::call_ptr<void>(function, owner); self->field_0x0 = 0;
    }
}
VERIFY(0x0261DF78, drainAndClear_0261DF78);
