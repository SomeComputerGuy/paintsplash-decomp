#include "paintsplash.h"
#include "Class_02099844.h"

struct Elem16_02099844 {
    u8 _pad0x10[0x10];
};

static Elem16_02099844* elementAt_02099844(Class_02099844* self, u32 index)
{
    PAINTSPLASH_FUNC(0x02099844, Elem16_02099844*, self, index);
    return gabi::at<Elem16_02099844>(self->field_0x0 + (index << 4));
}

VERIFY(0x02099844, elementAt_02099844);
