#include "paintsplash.h"

struct Event0274F3A0 {
    u8 _storage[0x24];
};

PAINTSPLASH_SIZE(Event0274F3A0, 0x24);

static Event0274F3A0* createEvent_0274F3A0(Event0274F3A0* event, u32 autoReset, u32 signalled)
{
    PAINTSPLASH_FUNC(0x0274F3A0, Event0274F3A0*, event, autoReset, signalled);
    Event0274F3A0* result = event;
    if (result == nullptr) {
        u32 allocated = gabi::call<u32>(0x02413DAC, 0x24u);
        result = gabi::at<Event0274F3A0>(allocated);
        if (result == nullptr) {
            return result;
        }
    }
    gabi::call<void>(0xC00046B0, result, signalled, autoReset ^ 1u);
    return result;
}

VERIFY(0x0274F3A0, createEvent_0274F3A0);
