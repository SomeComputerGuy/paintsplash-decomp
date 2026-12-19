#include "paintsplash.h"
#include "Class_10036FB4.h"

static void computeAndStoreValue02314C04(Class_10036FB4* self)
{
    PAINTSPLASH_FUNC(0x02314C04, void, self);
    f32 first = gabi::call<f32>(0x02260AFC, self); f32 second = gabi::call<f32>(0x02262FC0, self);
    f32 difference = first - second; f32 third = gabi::call<f32>(0x02260AEC, self);
    f32 fourth = gabi::call<f32>(0x02262FB0, self); f32 combined = gabi::call<f32>(0x0241380C, third - fourth, difference);
    self->field_0x9FC = combined;
}

VERIFY(0x02314C04, computeAndStoreValue02314C04);
