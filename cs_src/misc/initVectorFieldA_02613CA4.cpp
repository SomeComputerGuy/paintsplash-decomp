#include "paintsplash.h"
#include "Class_02613CA4.h"

static void initVectorFieldA_02613CA4(Class_02613CA4* self)
{
    PAINTSPLASH_FUNC(0x02613CA4, void, self);
    gabi::call<void>(0x026318A8, (u32)self->field_0x54, 0x1008FE8Cu);
    if (self->field_0x13C == (f32)*gabi::at<be<f32>>(0x1008F008u)) {
        return;
    }
    f32 next = self->field_0x140;
    self->field_0x144 = 4, self->field_0x134 = (f32)*gabi::at<be<f32>>(0x1008F9ACu), self->field_0x130 = (f32)*gabi::at<be<f32>>(0x1008F000u), self->field_0x13C = (f32)*gabi::at<be<f32>>(0x1008F008u), self->field_0x138 = next;
}

VERIFY(0x02613CA4, initVectorFieldA_02613CA4);
