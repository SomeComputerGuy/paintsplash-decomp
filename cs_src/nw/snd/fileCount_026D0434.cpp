#include "paintsplash.h"
#include "Class_026D0434.h"

struct ArchiveFileTable026D0434 {
    be<u32> mCount;
};

static u32 fileCount_026D0434(Class_026D0434* self)
{
    PAINTSPLASH_FUNC(0x026D0434, u32, self);
    u32 table = gabi::call<u32>(0x026D0428, (u32)self->field_0x3C);
    return gabi::at<ArchiveFileTable026D0434>(table)->mCount;
}

VERIFY(0x026D0434, fileCount_026D0434);
