#include "paintsplash.h"
#include "Class_100925DC.h"

static void forwardField0x10To0274616C_026371C4(Class_100925DC* self)
{
    PAINTSPLASH_FUNC(0x026371C4, void, self);
    gabi::call<void>(0x0274616C, self->field_0x10.get(), 0xFFFFFFFFu, 0x18u, 0u, 1u);
}

VERIFY(0x026371C4, forwardField0x10To0274616C_026371C4);
