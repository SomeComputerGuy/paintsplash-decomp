#include "paintsplash.h"
#include "Class_0209BDE8.h"
#include "g_globals.h"

PAINTSPLASH_OPAQUE(Object0209BDE8);

static void destroyArrayAndCallCleanup_0209BDE8(Class_0209BDE8* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x0209BDE8, void, self, argument);
    if (!self) return;
    if ((s32)self->field_0x0.get() != 0) {
        s32 count = (s32)self->field_0x4.get(); self->field_0x4 = 0u; u32 base = self->field_0x0.get();
        if (count != 0) {
            u32 offset = 0u;
            for (;;) {
                u32 address = base + offset;
                if (address != 0) {
                    gabi::call<void>(0x020A66F8, address, 2u);
                    base = self->field_0x0.get();
                }
                count = count - 1; offset = offset + 0x20u;
                if (count == 0) break;
            }
        }
        if (base != gabi::ea(self) + 0xCu) {
            u32 function = g_100B3338.get();
            gabi::call_ptr<void>(function, base);
        }
    }
    self->field_0x0 = 0u; self->field_0x8 = 0u;
    if ((argument & 1u) != 0) gabi::call<void>(0x0241406C, self);
}

VERIFY(0x0209BDE8, destroyArrayAndCallCleanup_0209BDE8);
