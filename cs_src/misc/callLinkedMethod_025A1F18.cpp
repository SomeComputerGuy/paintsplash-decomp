#include "paintsplash.h"

struct Self025A1F18 {
    be<u32> mField0x0;
    be<u32> mField0x4;
};

static void callLinkedMethod025A1F18(u32 self, f32 value)
{
    PAINTSPLASH_FUNC(0x025A1F18, void, self, value);
    Self025A1F18* object = gabi::at<Self025A1F18>(self);
    if ((object->mField0x0 | object->mField0x4) == 0)
        return;
    if ((s32)gabi::call<u32>(0x02414A40, self) == 0)
        return;
    u32 linked = gabi::call<u32>(0x02414A40, self);
    u32 inner = *gabi::at<be<u32>>(linked + 0x18u); u32 fn = *gabi::at<be<u32>>(inner + 0x54u); f32 constant = *gabi::at<be<f32>>(0x1008740Cu);
    gabi::call_ptr<void>(fn, linked + 0x10u, value, constant);
}

VERIFY(0x025A1F18, callLinkedMethod025A1F18);
