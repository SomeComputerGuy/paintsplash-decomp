#include "paintsplash.h"
#include "Class_02620624.h"

static void initVectorFieldB_026205AC(Class_02620624* self)
{
    PAINTSPLASH_FUNC(0x026205AC, void, self);
    gabi::call<void>(0x026318A8, (u32)self->field_0x54, 0x10090FFCu);
    if (self->field_0x160_f32 == (f32)*gabi::at<be<f32>>(0x10090A3Cu)) {
        return;
    }
    f32 next = self->field_0x164_f32;
    self->field_0x168 = 4, self->field_0x158_f32 = (f32)*gabi::at<be<f32>>(0x10090FECu), self->field_0x154_f32 = (f32)*gabi::at<be<f32>>(0x100908DCu), self->field_0x160_f32 = (f32)*gabi::at<be<f32>>(0x10090A3Cu), self->field_0x15C_f32 = next;
}

VERIFY(0x026205AC, initVectorFieldB_026205AC);
