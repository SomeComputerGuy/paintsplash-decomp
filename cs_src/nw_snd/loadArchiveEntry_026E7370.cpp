#include "paintsplash.h"
#include "Class_026E7370.h"

struct ArchiveFrame026E7370 {
    be<u32> mOut;
    u8 _pad0x4[4];
    be<u8> mFlag;
};

PAINTSPLASH_OFFSET(ArchiveFrame026E7370, mOut, 0);
PAINTSPLASH_OFFSET(ArchiveFrame026E7370, mFlag, 8);

static u32 loadArchiveEntry_026E7370(Class_026E7370* archive, u32 argument4, u32 argument5, u32 argument6, u32 argument7, u32 argument8)
{
    PAINTSPLASH_FUNC(0x026E7370, u32, archive, argument4, argument5, argument6, argument7, argument8);
    gabi::FrameLocal<ArchiveFrame026E7370> frame(offsetof(ArchiveFrame026E7370, mFlag));
    (frame->mFlag = 0, frame->mOut = 0xFFFFFFFFu ^ frame->mFlag.get());
    if (gabi::call<u32>(0x026D2028, archive->field_0x0.get(), argument4, frame.get()) == 0) return 0;
    if (frame->mFlag.get() == 0) {
        return gabi::call<u32>(0x026E730C, gabi::ea(archive), argument4, argument6, argument7, argument8) != 0 ? 1u : 0u;
    }
    return gabi::call<u32>(0x026E7180, gabi::ea(archive), argument4, argument5, argument6, argument8) != 0 ? 1u : 0u;
}

VERIFY(0x026E7370, loadArchiveEntry_026E7370);
