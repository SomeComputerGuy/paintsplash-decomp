#include "paintsplash.h"

struct FetchStream026A391C {
    u8 _pad0xC[0xC];
    be<u32> mReserved;
};

struct FetchResource026A391C {
    u8 _pad0xC[0xC];
    be<u32> mProgram;
};

PAINTSPLASH_OFFSET(FetchStream026A391C, mReserved, 0xC);
PAINTSPLASH_OFFSET(FetchResource026A391C, mProgram, 0xC);

static FetchStream026A391C* clearStream_026A391C(FetchResource026A391C* self, u32 stream)
{
    PAINTSPLASH_FUNC(0x026A391C, FetchStream026A391C*, self, stream);
    FetchStream026A391C* descriptor = gabi::call<FetchStream026A391C*>(0x026A3908, self, (u32)self->mProgram, stream);
    descriptor->mReserved = 0;
    return descriptor;
}

VERIFY(0x026A391C, clearStream_026A391C);
