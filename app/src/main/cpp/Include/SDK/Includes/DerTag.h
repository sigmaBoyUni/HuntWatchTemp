#pragma once
#include <BNMIncludes.hpp>

#undef Boolean
#undef Integer
#undef BitString
#undef OctetString
#undef Null
#undef ObjectIdentifier
#undef UTF8String
#undef Sequence
#undef Set
#undef PrintableString
#undef T61String
#undef IA5String
#undef UTCTime
#undef GeneralizedTime
#undef BMPString
namespace GlobalNamespace {
	enum class DerTag : BNM::Types::byte
	{
		Boolean = 1,
		Integer = 2,
		BitString = 3,
		OctetString = 4,
		Null = 5,
		ObjectIdentifier = 6,
		UTF8String = 12,
		Sequence = 16,
		Set = 17,
		PrintableString = 19,
		T61String = 20,
		IA5String = 22,
		UTCTime = 23,
		GeneralizedTime = 24,
		BMPString = 30
	};
}
