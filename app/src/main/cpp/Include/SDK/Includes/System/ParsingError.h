#pragma once
#include <BNMIncludes.hpp>

#undef None
#undef BadFormat
#undef BadScheme
#undef BadAuthority
#undef EmptyUriString
#undef LastRelativeUriOkErrIndex
#undef SchemeLimit
#undef SizeLimit
#undef MustRootedPath
#undef BadHostName
#undef NonEmptyHost
#undef BadPort
#undef BadAuthorityTerminator
#undef CannotCreateRelative
namespace System {
	enum class ParsingError : int
	{
		None = 0,
		BadFormat = 1,
		BadScheme = 2,
		BadAuthority = 3,
		EmptyUriString = 4,
		LastRelativeUriOkErrIndex = 4,
		SchemeLimit = 5,
		SizeLimit = 6,
		MustRootedPath = 7,
		BadHostName = 8,
		NonEmptyHost = 9,
		BadPort = 10,
		BadAuthorityTerminator = 11,
		CannotCreateRelative = 12
	};
}
