#include "paintsplash.h"
#include "g_globals.h"

struct Object026036DC {
    u8 _opaque;
};

static void setFieldsWithStaticFloat_026036DC(Object026036DC* self, u32 fieldValue)
{
    PAINTSPLASH_FUNC(0x026036DC, void, self, fieldValue);
    gabi::call<void>(0x026036D0, self, fieldValue, g_1008D0F8.get());
}

VERIFY(0x026036DC, setFieldsWithStaticFloat_026036DC);
