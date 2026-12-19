#include "paintsplash.h"
#include "Class_022603B4.h"

struct Local022603B4 {
    be<u32> mField0x540;
    be<u32> mField0x544;
};

static void update022603B4(Class_022603B4* self)
{
    PAINTSPLASH_FUNC(0x022603B4, void, self);
    if ((f32)self->field_0x2AC_f32 == (f32)self->field_0x288_f32 &&
        (f32)self->field_0x2B0_f32 == (f32)self->field_0x28C_f32 &&
        (f32)self->field_0x2B4_f32 == (f32)self->field_0x290_f32) {
        return;
    }
    if (((u32)self->field_0x540 | (u32)self->field_0x544) == 0) {
        return;
    }
    if ((s32)gabi::call<u32>(0x02414A40, gabi::ea(self) + 0x540) == 0) {
        return;
    }
    gabi::Local<Local022603B4> local;
    f32 value288;
    f32 value28C;
    f32 value290;
    local->mField0x540 = self->field_0x540, value290 = (f32)self->field_0x290_f32,
    value288 = (f32)self->field_0x288_f32, local->mField0x544 = self->field_0x544,
    value28C = (f32)self->field_0x28C_f32,
    gabi::call<void>(0x025A38A8, local.get(), value288, value28C, value290);
    u32 base = gabi::ea(self);
    gabi::store<u32>(base + 0x2AC, gabi::load<u32>(base + 0x288));
    gabi::store<u32>(base + 0x2B4, gabi::load<u32>(base + 0x290));
    gabi::store<u32>(base + 0x2B0, gabi::load<u32>(base + 0x28C));
}

VERIFY(0x022603B4, update022603B4);
