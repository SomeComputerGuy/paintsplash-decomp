#include "paintsplash.h"
#include "Class_0212A764.h"
#include "g_globals.h"

struct GlobalObj0212A764 {
    u8 _pad0x00[0x90];
    be<u32> mPtr0x90;
};

PAINTSPLASH_OFFSET(GlobalObj0212A764, mPtr0x90, 0x90);

static void setFieldGlobal0212A764(Class_0212A764* self, u32 value)
{
    PAINTSPLASH_FUNC(0x0212A764, void, self, value);
    GlobalObj0212A764* global = gabi::at<GlobalObj0212A764>(g_100B5F40.get());
    u32 result = gabi::call<u32>(0x02130070, global);
    self->field_0x4 = result == 0 ? value : 0u;
}

VERIFY(0x0212A764, setFieldGlobal0212A764);
