#include "paintsplash.h"
#include "Class_0225358C.h"

static void storeFunctionResultMinus0225358C(Class_0225358C* self, f32 unusedF1, f32 current, f32 previous)
{
    PAINTSPLASH_FUNC(0x0225358C, void, self, unusedF1, current, previous);
    self->field_0x30 = current;
    f32 result = gabi::call<f32>(0x0225796C, current) - previous;
    self->field_0x14 = result, self->field_0x1C = result;
    gabi::call<void>(0x02252AA0, self);
}

VERIFY(0x0225358C, storeFunctionResultMinus0225358C);
