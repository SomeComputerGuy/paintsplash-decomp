#include "paintsplash.h"

struct Frame025E5484 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

struct Out025E5484 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
};

PAINTSPLASH_SIZE(Frame025E5484, 0x18);
PAINTSPLASH_OFFSET(Out025E5484, mField0x00, 0x00);
PAINTSPLASH_OFFSET(Out025E5484, mField0x04, 0x04);
PAINTSPLASH_OFFSET(Out025E5484, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Out025E5484, mField0x0C, 0x0C);

static void createLinkedObject025E5484(Out025E5484* out, u32 source)
{
    PAINTSPLASH_FUNC(0x025E5484, void, out, source);
    gabi::FrameLocal<Frame025E5484> frame(offsetof(Frame025E5484, mField0x08));
    u32 middle;
    frame->mField0x00 = gabi::load<u32>(source + 4u), middle = frame->mField0x00.get() - 0x14u, gabi::call<void>(0x02696688u, source, frame.get());
    u32 object = gabi::call<u32>(0x02413DACu, 0x1A28u);
    if ((s32)object != 0) object = gabi::call<u32>(0x025E6764u, object);
    gabi::store<u32>(middle + 4u, object), gabi::store<u32>(middle, object), gabi::call<void>(0x025E3DB8u, object, middle);
    u32 holder = gabi::load<u32>(object + 0xA0u);
    u32 callback = gabi::load<u32>(holder + 0x1Cu);
    gabi::call_ptr<void>(callback, object);
    frame->mField0x04 = source + 0x10u;
    gabi::call<void>(0x026965E0u, source + 0x0Cu, gabi::ea(&frame->mField0x04), middle + 0x14u);
    u32 resultPtr = gabi::call<u32>(0x025E4448u, gabi::ea(&frame->mField0x08), object);
    out->mField0x00 = gabi::load<u32>(resultPtr), out->mField0x04 = gabi::load<u32>(resultPtr + 4u), out->mField0x08 = gabi::load<u32>(resultPtr + 8u), out->mField0x0C = gabi::load<u32>(resultPtr + 0x0Cu);
}

VERIFY(0x025E5484, createLinkedObject025E5484);
