#include "paintsplash.h"
#include "Class_026A49D8.h"

static void call026997E4WithSelfAndField0x4_026A49D8(Class_026A49D8* self)
{
    PAINTSPLASH_FUNC(0x026A49D8, void, self);
    gabi::call<void>(0x026997E4, self, 0u, self->field_0x4.get(), 1u);
}

VERIFY(0x026A49D8, call026997E4WithSelfAndField0x4_026A49D8);
