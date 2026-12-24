#pragma once
#include <BNMIncludes.hpp>

#undef CacheControl
#undef Connection
#undef Date
#undef KeepAlive
#undef Pragma
#undef Trailer
#undef TransferEncoding
#undef Upgrade
#undef Via
#undef Warning
#undef Allow
#undef ContentLength
#undef ContentType
#undef ContentEncoding
#undef ContentLanguage
#undef ContentLocation
#undef ContentMd5
#undef ContentRange
#undef Expires
#undef LastModified
#undef AcceptRanges
#undef Age
#undef ETag
#undef Location
#undef ProxyAuthenticate
#undef RetryAfter
#undef Server
#undef SetCookie
#undef Vary
#undef WwwAuthenticate
namespace System {
	namespace Net {
		enum class HttpResponseHeader : int
		{
			CacheControl = 0,
			Connection = 1,
			Date = 2,
			KeepAlive = 3,
			Pragma = 4,
			Trailer = 5,
			TransferEncoding = 6,
			Upgrade = 7,
			Via = 8,
			Warning = 9,
			Allow = 10,
			ContentLength = 11,
			ContentType = 12,
			ContentEncoding = 13,
			ContentLanguage = 14,
			ContentLocation = 15,
			ContentMd5 = 16,
			ContentRange = 17,
			Expires = 18,
			LastModified = 19,
			AcceptRanges = 20,
			Age = 21,
			ETag = 22,
			Location = 23,
			ProxyAuthenticate = 24,
			RetryAfter = 25,
			Server = 26,
			SetCookie = 27,
			Vary = 28,
			WwwAuthenticate = 29
		};
	}
}
