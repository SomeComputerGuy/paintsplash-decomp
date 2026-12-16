#include "paintsplash.h"

PAINTSPLASH_OPAQUE(DriverCommandManager026D3088);

static void collectDriverCommands_026D3088(DriverCommandManager026D3088* self)
{
    PAINTSPLASH_FUNC(0x026D3088, void, self);
    gabi::Local<be<u32>> message;
    while (gabi::call<u32>(0x0274F694, gabi::ea(self) + 0x248, message.get(), 0u) != 0)
        gabi::call<void>(0x026D3064, self, message->get());
}

VERIFY(0x026D3088, collectDriverCommands_026D3088);
