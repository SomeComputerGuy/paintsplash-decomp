#include "paintsplash.h"
#include "Class_024BC458.h"

static void markGlobalReady()
{
    u32 holder = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(holder + 0x14u, 1u);
}

static void combineObjectsWithValues_024BC458(Class_024BC458* self, u32 first, u32 second, u32 third)
{
    PAINTSPLASH_FUNC(0x024BC458, void, self, first, second, third);
    if ((self->field_0x0 | self->field_0x4) == 0u) {
        return;
    }
    u32 checked = gabi::call<u32>(0x02414A40, self);
    if (checked == 0u) {
        return;
    }
    u32 resolved = gabi::call<u32>(0x02414A40, self);
    u32 base = gabi::call<u32>(0x02134D2C, resolved);
    u32 firstValue = gabi::call<u32>(0x0211E564, first);
    u32 secondValue = gabi::call<u32>(0x0211E564, second);
    u32 thirdValue = gabi::call<u32>(0x0211E564, third);
    gabi::call<void>(0x0215C7CC, base, firstValue, secondValue, thirdValue);
    markGlobalReady();
}

VERIFY(0x024BC458, combineObjectsWithValues_024BC458);
