#pragma once
#include <BNMIncludes.hpp>

#undef DEFAULT_FTP_PORT
#undef DEFAULT_GOPHER_PORT
#undef DEFAULT_HTTP_PORT
#undef DEFAULT_HTTPS_PORT
#undef DEFAULT_NNTP_PORT
#undef DEFAULT_SMTP_PORT
#undef DEFAULT_TELNET_PORT
namespace System {
	namespace Net {
		enum class DefaultPorts : int
		{
			DEFAULT_FTP_PORT = 21,
			DEFAULT_GOPHER_PORT = 70,
			DEFAULT_HTTP_PORT = 80,
			DEFAULT_HTTPS_PORT = 443,
			DEFAULT_NNTP_PORT = 119,
			DEFAULT_SMTP_PORT = 25,
			DEFAULT_TELNET_PORT = 23
		};
	}
}
