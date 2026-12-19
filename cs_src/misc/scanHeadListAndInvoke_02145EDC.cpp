#include "paintsplash.h"
#include "Class_02145EDC.h"

static void scanHeadListAndInvoke_02145EDC(Class_02145EDC* self, u32 arg, f32 value)
{
    PAINTSPLASH_FUNC(0x02145EDC, void, self, arg, value);
    u32 head = self->field_0x1EC.get(); if (head == 0u) return; if (gabi::load<u32>(head + 8u) != self->field_0x1F0.get()) return; u32 remaining = gabi::load<u32>(head + 0x18u); if ((s32)remaining <= 0) return; u32 index = 0u;
    while (true) {
        u32 found = gabi::call<u32>(0x0222AD5C, head, index);
        if (found != 0u) {
            u32 inner = gabi::load<u32>(found + 0xFCu); u32 target = gabi::load<u32>(inner + 0x78u); if (target != 0u) gabi::call<void>(0x02358538, target, arg, value);
        }
        remaining--;
        index++;
        if (remaining == 0u) return; head = self->field_0x1EC.get();
    }
}

VERIFY(0x02145EDC, scanHeadListAndInvoke_02145EDC);
