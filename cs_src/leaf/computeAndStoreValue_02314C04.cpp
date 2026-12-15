#include "paintsplash.h"

struct Object02314C04 {
    u8 _pad0x0[0x9FC];
    be<f32> mField0x9FC;
};

PAINTSPLASH_OFFSET(Object02314C04, mField0x9FC, 0x9FC);

static void computeAndStoreValue02314C04(Object02314C04* self)
{
    PAINTSPLASH_FUNC(0x02314C04, void, self);
    f32 first = gabi::call<f32>(0x02260AFC, self); f32 second = gabi::call<f32>(0x02262FC0, self);
    f32 difference = first - second; f32 third = gabi::call<f32>(0x02260AEC, self);
    f32 fourth = gabi::call<f32>(0x02262FB0, self); f32 combined = gabi::call<f32>(0x0241380C, third - fourth, difference);
    self->mField0x9FC = combined;
}

VERIFY(0x02314C04, computeAndStoreValue02314C04);
