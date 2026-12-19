#include "paintsplash.h"
#include "Class_022C639C.h"

static void setArchive022C639C(Class_022C639C* self, u32 archive)
{
    PAINTSPLASH_FUNC(0x022C639C, void, self, archive);
    self->field_0xBB0 = gabi::call<u32>(0x022692E4, archive);
}

VERIFY(0x022C639C, setArchive022C639C);
