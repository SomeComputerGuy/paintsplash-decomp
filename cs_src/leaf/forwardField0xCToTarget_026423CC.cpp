#include "paintsplash.h"
#include "Class_026423CC.h"
#include "g_globals.h"

static void forwardField0xCToTarget_026423CC(Class_026423CC* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x026423CC, void, self, argument);
    u32 fieldValue = self->field_0xC;
    gabi::call<void>(0x022216C4, g_100B5F58.get(), fieldValue, argument);
}

VERIFY(0x026423CC, forwardField0xCToTarget_026423CC);
