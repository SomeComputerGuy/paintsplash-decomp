#include "paintsplash.h"
#include "Class_026D3B74.h"

static void maybeCall0241406C_026D0354(Class_026D3B74* self, u32 flag)
{
    PAINTSPLASH_FUNC(0x026D0354, void, self, flag);
    if (self == nullptr) {
        return;
    }
    self->field_0x2C8 = 0;
    if ((flag & 1u) == 0) {
        return;
    }
    gabi::tail_ptr<void>(0x0241406Cu, self);
}

VERIFY(0x026D0354, maybeCall0241406C_026D0354);
