#include "paintsplash.h"
#include "Class_025839A8.h"

struct Frame025E5484 {
    be<u32> mField0x00;
    be<u32> mField0x04;
    be<u32> mField0x08;
    be<u32> mField0x0C;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_SIZE(Frame025E5484, 0x18);

static void createLinkedObject025E5484(Class_025839A8* out, u32 source)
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
    out->field_0x0 = gabi::load<u32>(resultPtr), out->field_0x4 = gabi::load<u32>(resultPtr + 4u), out->field_0x8 = gabi::load<u32>(resultPtr + 8u), out->field_0xC = gabi::load<u32>(resultPtr + 0x0Cu);
}

VERIFY(0x025E5484, createLinkedObject025E5484);
