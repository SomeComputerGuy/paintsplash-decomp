#include "paintsplash.h"
#include "Class_0270D5F8.h"

static s32 lookupWithCache0270D4A4(Class_0270D5F8* source, u32 unused, u32 arg5, u32 arg6, u32 arg7)
{
    PAINTSPLASH_FUNC(0x0270D4A4, s32, source, unused, arg5, arg6, arg7);
    const s32 errorBase = (s32)0xFF676984u;
    u32 holder = gabi::load<u32>(source->field_0x34.get());
    s32 checked = gabi::call<s32>(0x02721D30u, holder, unused);
    if (checked < 0) {
        return errorBase + 6;
    }
    u32 context = gabi::call<u32>(0x0271A0C4u, (u32)checked, holder);
    if (context == 0) {
        return errorBase + 6;
    }
    if (gabi::load<u32>(context + 0x3C8u) == 0) {
        return errorBase + 6;
    }
    if (arg7 == 0) {
        return errorBase;
    }
    if (arg6 == 0) {
        if (gabi::load<u32>(arg7) != 0) {
            return errorBase;
        }
        gabi::store<u32>(arg7, gabi::call<u32>(0x027122D0u, context + 0x128u, arg5));
        if (gabi::call<u32>(0x027123ACu, context + 0x128u, arg5) == 0) {
            return errorBase + 8;
        }
        return 0;
    }
    u32 first = gabi::call<u32>(0x027122D0u, context + 0x128u, arg5);
    u32 second = gabi::call<u32>(0x027123ACu, context + 0x128u, arg5);
    if (first == 0) {
        return second != 0 ? 0 : errorBase + 8;
    }
    if ((s32)gabi::load<u32>(arg7) < (s32)first) {
        return errorBase;
    }
    if (second == 0) {
        return errorBase + 8;
    }
    gabi::call<void>(0xC0004888, arg6, second, first);
    return 0;
}

VERIFY(0x0270D4A4, lookupWithCache0270D4A4);
