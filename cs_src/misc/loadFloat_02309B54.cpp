#include "paintsplash.h"
#include "Class_02309B54.h"

static void loadFloat_02309B54(Class_02309B54* self)
{
    PAINTSPLASH_FUNC(0x02309B54, void, self);
    u8* first = gabi::call<u8*>(0x02306A78, self);
    u8 flag = gabi::load<u8>(gabi::ea(first) + 0x8934u);
    u8* second = gabi::call<u8*>(0x02306A94, self);
    (self->field_0xC = 0u, self->field_0x10 = (f32)(f64)(flag == 0 ? gabi::load<s32>(gabi::ea(second) + 0x58u) : gabi::load<s32>(gabi::ea(second) + 0x5Cu)));
}

VERIFY(0x02309B54, loadFloat_02309B54);
