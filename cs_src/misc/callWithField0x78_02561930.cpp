#include "paintsplash.h"
#include "Class_02561930.h"
#include "g_globals.h"

static u32 callWithField0x78_02561930(Class_02561930* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x02561930, u32, self, argument);
    u32 context = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(context + 0x14u, 1u);
    u32 inner = self->field_0x4;
    if (inner == 0) {
        return 1;
    }
    return gabi::call<u32>(0x02358510, gabi::load<u32>(inner + 0x78u), argument);
}

VERIFY(0x02561930, callWithField0x78_02561930);
