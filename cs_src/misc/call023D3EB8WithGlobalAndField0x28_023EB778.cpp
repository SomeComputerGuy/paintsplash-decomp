#include "paintsplash.h"
#include "Class_023EB778.h"

static u32* call023D3EB8WithGlobalAndField0x28_023EB778(Class_023EB778* self)
{
    PAINTSPLASH_FUNC(0x023EB778, u32*, self);
    return gabi::call<u32*>(0x023D3EB8, gabi::at<be<u32>>(0x100B5494u & ~3u)->get(), self->field_0x28.get());
}

VERIFY(0x023EB778, call023D3EB8WithGlobalAndField0x28_023EB778);
