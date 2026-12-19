#include "paintsplash.h"
#include "Class_02701448.h"

struct Other02701438 {
    u8 _pad0x23C[0x23C];
    be<u32> mField0x23C;
};

PAINTSPLASH_OFFSET(Other02701438, mField0x23C, 0x23C);

static void linkField0x23C_02701438(Class_02701448* self, Other02701438* other)
{
    PAINTSPLASH_FUNC(0x02701438, void, self, other);
    other->mField0x23C = self->field_0x218.get();
    self->field_0x218 = gabi::ea(other);
}

VERIFY(0x02701438, linkField0x23C_02701438);
