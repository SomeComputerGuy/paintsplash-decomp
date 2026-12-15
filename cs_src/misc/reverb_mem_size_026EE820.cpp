#include "paintsplash.h"
struct ReverbObject026EE820 { u8 _opaque; };
static u32 reverbMemSize026EE820(ReverbObject026EE820* self)
{
    PAINTSPLASH_FUNC(0x026EE820, u32, self);
    u32 adjusted = gabi::ea(self) + 0x4Cu;
    u32 result = gabi::call<u32>(0xC0004D70u, adjusted);
    return (result + 0x8Bu) & 0xFFFFFFE0u;
}
VERIFY(0x026EE820, reverbMemSize026EE820);
