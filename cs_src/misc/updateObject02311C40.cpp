#include "paintsplash.h"
#include "Class_02311C40.h"

static const u32 globalAddress02311C40 = 0x100B5EF0;
static const u32 compareAddress02311C40 = 0x1003698C;

static void updateObject02311C40(Class_02311C40* self)
{
    PAINTSPLASH_FUNC(0x02311C40, void, self);
    u32 global = gabi::load<u32>(globalAddress02311C40);
    u32 inner = gabi::call<u32>(0x02323844, global);
    if (inner != 0) {
        u32 check = gabi::call<u32>(0x022644B4, inner, 0u);
        if (check == 0) {
            f32 current = gabi::call<f32>(0x02264614, inner, 0u);
            if (current != gabi::load<f32>(compareAddress02311C40)) {
                return;
            }
        }
    }
    u32 target = gabi::call<u32>(0x02306A94, gabi::ea(self));
    self->field_0xC = 5, self->field_0x10 = (f32)(s32)gabi::load<u32>(target + 0x54u);
}

VERIFY(0x02311C40, updateObject02311C40);
