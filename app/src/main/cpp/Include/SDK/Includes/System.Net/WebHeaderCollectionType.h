#pragma once
#include <BNMIncludes.hpp>

#undef Unknown
#undef WebRequest
#undef WebResponse
#undef HttpWebRequest
#undef HttpWebResponse
#undef HttpListenerRequest
#undef HttpListenerResponse
#undef FtpWebRequest
#undef FtpWebResponse
#undef FileWebRequest
#undef FileWebResponse
namespace System {
	namespace Net {
		enum class WebHeaderCollectionType : BNM::Types::ushort
		{
			Unknown = 0,
			WebRequest = 1,
			WebResponse = 2,
			HttpWebRequest = 3,
			HttpWebResponse = 4,
			HttpListenerRequest = 5,
			HttpListenerResponse = 6,
			FtpWebRequest = 7,
			FtpWebResponse = 8,
			FileWebRequest = 9,
			FileWebResponse = 10
		};
	}
}
