#include "paintsplash.h"
#include "Class_026DBD94.h"

static void appendRequest_026EA04C(Class_026DBD94* self, u32 channel, u32 request, u32 makeCurrent)
{
    PAINTSPLASH_FUNC(0x026EA04C, void, self, channel, request, makeCurrent);
    u8* element = reinterpret_cast<u8*>(self) + channel * 0x1B4u;
    gabi::call<void>(0x026E6B8C, element, request); if (makeCurrent != 0u) self->mCurrentRequest = request;
}

VERIFY(0x026EA04C, appendRequest_026EA04C);
