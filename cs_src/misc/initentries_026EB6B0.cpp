#include "paintsplash.h"
#include "Class_026EB8F4.h"

struct InitEntry026EB6B0 {
    u8 _opaque[16];
};

static void initEntries_026EB6B0(Class_026EB8F4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x026EB6B0, void, self, arg);
    if (self->field_0x6C != 0) return;
    u32 base = gabi::ea(self) + 8; self->field_0x4 = arg;
    gabi::call<void>(0x026E9104, gabi::at<InitEntry026EB6B0>(base), 0x7FFFFFFFu);
    for (u32 i = 1; i < 4; i++)
        gabi::call<void>(0x026E9104, gabi::at<InitEntry026EB6B0>(base + i * 16), 1);
    self->field_0x6C = 1, self->field_0x6D = 0;
}

VERIFY(0x026EB6B0, initEntries_026EB6B0);
