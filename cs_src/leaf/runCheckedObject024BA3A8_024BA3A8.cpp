#include "paintsplash.h"
#include "g_globals.h"

struct CheckedObject024BA3A8 {
    be<u32> mFirst0x0;
    be<u32> mSecond0x4;
    u8 _pad0x8[0x790 - 8];
    be<u32> mQueriedField0x790;
};

PAINTSPLASH_OFFSET(CheckedObject024BA3A8, mFirst0x0, 0x0);
PAINTSPLASH_OFFSET(CheckedObject024BA3A8, mSecond0x4, 0x4);
PAINTSPLASH_OFFSET(CheckedObject024BA3A8, mQueriedField0x790, 0x790);

static void runCheckedObject024BA3A8(CheckedObject024BA3A8* self, u32 argument0, u32 argument1, u32 argument2)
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
