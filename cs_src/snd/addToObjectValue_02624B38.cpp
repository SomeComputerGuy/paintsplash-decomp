#include "paintsplash.h"
#include "Class_02624B38.h"
#include "g_globals.h"

struct AddLocal02624B38 {
    be<u32> mValue0x0;
    be<u32> mValue0x4;
};

PAINTSPLASH_OFFSET(AddLocal02624B38, mValue0x0, 0x0);
PAINTSPLASH_OFFSET(AddLocal02624B38, mValue0x4, 0x4);

static void addToObjectValue_02624B38(Class_02624B38* obj, u32 arg4, f32* out)
{
    PAINTSPLASH_FUNC(0x02624B38, void, obj, arg4, out);
    gabi::FrameLocal<AddLocal02624B38> local(sizeof(AddLocal02624B38));
    gabi::call<void>(0x02631CDC, local.get(), obj->field_0x54.get(), 0x10091480u);
    f32 sum = gabi::fadds_ppc(gabi::f32_from_bits(local->mValue0x4.get()), g_1009147C.get());
    gabi::store<f32>(gabi::ea(out), sum);
}

VERIFY(0x02624B38, addToObjectValue_02624B38);
