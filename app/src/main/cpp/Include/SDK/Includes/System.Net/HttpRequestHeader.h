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
#undef Accept
#undef AcceptCharset
#undef AcceptEncoding
#undef AcceptLanguage
#undef Authorization
#undef Cookie
#undef Expect
#undef From
#undef Host
#undef IfMatch
#undef IfModifiedSince
#undef IfNoneMatch
#undef IfRange
#undef IfUnmodifiedSince
#undef MaxForwards
#undef ProxyAuthorization
#undef Referer
#undef Range
#undef Te
#undef Translate
#undef UserAgent
namespace System {
	namespace Net {
		enum class HttpRequestHeader : int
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
			Accept = 20,
			AcceptCharset = 21,
			AcceptEncoding = 22,
			AcceptLanguage = 23,
			Authorization = 24,
			Cookie = 25,
			Expect = 26,
			From = 27,
			Host = 28,
			IfMatch = 29,
			IfModifiedSince = 30,
			IfNoneMatch = 31,
			IfRange = 32,
			IfUnmodifiedSince = 33,
			MaxForwards = 34,
			ProxyAuthorization = 35,
			Referer = 36,
			Range = 37,
			Te = 38,
			Translate = 39,
			UserAgent = 40
		};
	}
}
