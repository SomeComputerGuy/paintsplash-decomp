#include "paintsplash.h"
#include "Class_022DB404.h"
#include "g_globals.h"

static void clearSlot_022DB404(Class_022DB404* self)
{
    PAINTSPLASH_FUNC(0x022DB404, void, self);
    self->field_0x534 = 0;
    gabi::call<void>(0x022DA880u, self, (u32)self->field_0x99C);
    u32 inner = self->field_0x974, fn = gabi::load<u32>(inner + 0x1FCu), argValue = gabi::load<u32>((u32)self->field_0x99C);
    gabi::call_ptr<void>(fn, self, argValue, 2u);
    u32 global;
    s32 result;
    self->field_0x99C = 0, result = gabi::call<s32>(0x02257AF4u, self), global = g_100B5048.get();
    u32 callResult;
    if (result == 0) {
        callResult = gabi::call<u32>(0x022D9AE8u, global, 1u);
    } else {
        callResult = gabi::call<u32>(0x022D9AE8u, global, 0u);
    }
    gabi::call<void>(0x0226071Cu, self, callResult);
    self->field_0x978 = 0xFFFFFFFFu;
}

VERIFY(0x022DB404, clearSlot_022DB404);
