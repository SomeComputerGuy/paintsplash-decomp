#include "paintsplash.h"
#include "Class_02295058.h"

static void f_02295058(Class_02295058* self, f32 x, f32 y, f32 z, f32 w)
{
    PAINTSPLASH_FUNC(0x02295058, void, self, x, y, z, w);
    f32 constant = *gabi::at<be<f32>>(0x1002B68Cu);
    if (x == constant && y == constant) {
        self->field_0x44 = *gabi::at<be<f32>>(0x1002B6A0u); self->field_0x48 = *gabi::at<be<f32>>(0x1002B6A4u);
    } else {
        self->field_0x44 = x; self->field_0x48 = y;
    }
    self->field_0x4C = z; self->field_0x50 = w;
}

VERIFY(0x02295058, f_02295058);
