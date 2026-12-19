#include "paintsplash.h"
#include "Class_02666E68.h"

static void initNode_02667E20(Class_02666E68* self)
{
    PAINTSPLASH_FUNC(0x02667E20, void, self);
    u32 node = self->field_0x4;
    gabi::call<void>(0x02667D90, self, gabi::load<u32>(node + 4));
    node = self->field_0x4;
    gabi::store<u32>(node + 4, node);
    self->field_0x8 = 0, node = self->field_0x4;
    gabi::store<u32>(node, node);
    node = self->field_0x4;
    gabi::store<u32>(node + 8, node);
}

VERIFY(0x02667E20, initNode_02667E20);
