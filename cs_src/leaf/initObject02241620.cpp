#include "paintsplash.h"
#include "Class_02241620.h"

struct Globals02241620 {
    be<f32> mFirst;
    u8 _pad0x10[0x10 - 4];
    be<f32> mSecond;
};

PAINTSPLASH_OFFSET(Globals02241620, mSecond, 0x10);

static void initObject02241620(Class_02241620* self)
{
    PAINTSPLASH_FUNC(0x02241620, void, self);
    Globals02241620* globals = gabi::at<Globals02241620>(0x10028C50u);
    f32 first = globals->mFirst.get(), second = globals->mSecond.get();
    self->field_0xC0 = second, self->field_0xB0 = 0, self->field_0x58 = 0, self->field_0xB8 = first, self->field_0xC8 = 0u, self->field_0xB4 = first, self->field_0xBC = 0u, self->field_0xB2 = 0, self->field_0xB1 = 0, self->field_0xC4 = second, self->field_0xCC = 0u, self->field_0x0 = 0;
}

VERIFY(0x02241620, initObject02241620);
