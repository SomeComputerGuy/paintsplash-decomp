#include "paintsplash.h"
#include "Class_02584554.h"
#include "g_globals.h"

struct WordBuffer02584554 {
    be<u32> mWord0x00;
    u8 _pad0x04[0x04];
};

struct Quad02584554 {
    be<u32> mWord0x00;
    be<u32> mWord0x04;
    be<u32> mWord0x08;
    be<u32> mWord0x0C;
};
PAINTSPLASH_OFFSET(Quad02584554, mWord0x0C, 0x0C);

static u32 buildQuadAndSubmit_02584554(Class_02584554* source, u32 arg4, u32 arg5)
{
    PAINTSPLASH_FUNC(0x02584554, u32, source, arg4, arg5);
    gabi::Local<WordBuffer02584554> buffer;
    gabi::Local<Quad02584554> built;
    buffer->mWord0x00 = source->field_0x0; gabi::call<u32>(0x025E4910, built.get(), g_100B5F7C.get(), 0u);
    gabi::Local<Quad02584554> copy;
    copy->mWord0x00 = built->mWord0x00, copy->mWord0x04 = built->mWord0x04, copy->mWord0x08 = built->mWord0x08, copy->mWord0x0C = built->mWord0x0C; return gabi::call<u32>(0x02583D7C, copy.get(), buffer.get(), arg4, arg5);
}

VERIFY(0x02584554, buildQuadAndSubmit_02584554);
