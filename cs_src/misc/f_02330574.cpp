#include "paintsplash.h"
#include "Class_02330574.h"
#include "g_globals.h"

struct Obj02330574 {
    be<u32> mField0x0;
};

static void update02330574(Class_02330574* self)
{
    PAINTSPLASH_FUNC(0x02330574, void, self);
    f32 value = g_10038010.get();
    self->field_0x2F4 = value, self->field_0x2FC = value, self->field_0x2F8 = value;
    Obj02330574* obj = gabi::call<Obj02330574*>(0x0231B2BC, self);
    obj->mField0x0 = (u32)obj->mField0x0 & 0xFFFFFBFFu;
    gabi::call<void>(0x0224D950, 9, self, 0);
}

VERIFY(0x02330574, update02330574);
