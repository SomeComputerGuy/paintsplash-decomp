#include "paintsplash.h"
#include "Class_022A8F28.h"

struct TargetArg022A8F28 {
    u8 _opaque;
};

static void forward02266D68WhenField0x04Set_022A8F28(Class_022A8F28* self, TargetArg022A8F28* argument)
{
    PAINTSPLASH_FUNC(0x022A8F28, void, self, argument);
    if (self->field_0x4 == 0) {
        return;
    }
    gabi::call<void>(0x02266D68, argument);
}

VERIFY(0x022A8F28, forward02266D68WhenField0x04Set_022A8F28);
