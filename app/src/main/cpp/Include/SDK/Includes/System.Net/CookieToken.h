#pragma once
#include <BNMIncludes.hpp>

#undef Nothing
#undef NameValuePair
#undef Attribute
#undef EndToken
#undef EndCookie
#undef End
#undef Equals
#undef Comment
#undef CommentUrl
#undef CookieName
#undef Discard
#undef Domain
#undef Expires
#undef MaxAge
#undef Path
#undef Port
#undef Secure
#undef HttpOnly
#undef Unknown
#undef Version
namespace System {
	namespace Net {
		enum class CookieToken : int
		{
			Nothing = 0,
			NameValuePair = 1,
			Attribute = 2,
			EndToken = 3,
			EndCookie = 4,
			End = 5,
			Equals = 6,
			Comment = 7,
			CommentUrl = 8,
			CookieName = 9,
			Discard = 10,
			Domain = 11,
			Expires = 12,
			MaxAge = 13,
			Path = 14,
			Port = 15,
			Secure = 16,
			HttpOnly = 17,
			Unknown = 18,
			Version = 19
		};
	}
}
