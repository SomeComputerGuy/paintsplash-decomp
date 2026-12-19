#include "paintsplash.h"
#include "Class_0253A2F0.h"
#include "g_globals.h"

struct GlobalMark0253A2F0 {
    u8 _pad0x14[0x14];
    be<u32> mValue0x14;
};
PAINTSPLASH_OFFSET(GlobalMark0253A2F0, mValue0x14, 0x14);

struct Local0253A2F0 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
};

static u32 copyTripleAndMarkGlobal_0253A2F0(Class_0253A2F0* source)
{
    PAINTSPLASH_FUNC(0x0253A2F0, u32, source);
    gabi::Local<Local0253A2F0> local;
    local->mWord0x00 = source->field_0x0, local->mWord0x04 = source->field_0x4, local->mWord0x08 = source->field_0x8;
    gabi::call<u32>(0x022AB760, local.get());
    GlobalMark0253A2F0* mark = gabi::call<GlobalMark0253A2F0*>(0x0211CF98, (u32)g_100B5F3C.get());
    mark->mValue0x14 = 1u;
    return gabi::ea(mark);
}

VERIFY(0x0253A2F0, copyTripleAndMarkGlobal_0253A2F0);
