#include "paintsplash.h"
#include "Class_024BA3A8.h"
#include "g_globals.h"

static void runCheckedObject024BA3A8(Class_024BA3A8* self, u32 argument0, u32 argument1, u32 argument2)
{
    PAINTSPLASH_FUNC(0x024BA3A8, void, self, argument0, argument1, argument2);
    if ((self->mFirst0x0.get() | self->mSecond0x4.get()) == 0u) return;
    u32 queried = gabi::call<u32>(0x02414A40, self);
    if (queried == 0u) return;
    u32 queriedAgain = gabi::call<u32>(0x02414A40, self);
    u32 queriedObject = gabi::call<u32>(0x02134D2C, queriedAgain);
    u32 selected = gabi::load<u32>(queriedObject + 0x790u);
    if (selected == 0u) selected = queriedObject + 0x558u; u32 converted = gabi::call<u32>(0x0211E564, argument0);
    gabi::call<void>(0x021D7930, converted, selected, argument1, argument2);
    u32 globalObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(globalObject + 0x14u, 1u);
}

VERIFY(0x024BA3A8, runCheckedObject024BA3A8);
