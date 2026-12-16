#include "paintsplash.h"

struct Local025E5220 {
    u8 _opaque[8];
};

static void dispatchSlotBC_025E5220(u32 input)
{
    PAINTSPLASH_FUNC(0x025E5220, void, input);
    gabi::FrameLocal<Local025E5220> local(sizeof(u64));
    gabi::call<void>(0x025E4910u, local.get(), input, 1u);
    u32 object = gabi::call<u32>(0x025E4604u, local.get());
    u32 func = gabi::load<u32>(gabi::load<u32>(object + 0xA0u) + 0xBCu);
    gabi::call_ptr<void>(func, object);
}

VERIFY(0x025E5220, dispatchSlotBC_025E5220);
