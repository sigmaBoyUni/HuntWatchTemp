#pragma once
#include <BNMIncludes.hpp>

#undef k_EAccountTypeInvalid
#undef k_EAccountTypeIndividual
#undef k_EAccountTypeMultiseat
#undef k_EAccountTypeGameServer
#undef k_EAccountTypeAnonGameServer
#undef k_EAccountTypePending
#undef k_EAccountTypeContentServer
#undef k_EAccountTypeClan
#undef k_EAccountTypeChat
#undef k_EAccountTypeConsoleUser
#undef k_EAccountTypeAnonUser
#undef k_EAccountTypeMax
namespace Steamworks {
	enum class EAccountType : int
	{
		k_EAccountTypeInvalid = 0,
		k_EAccountTypeIndividual = 1,
		k_EAccountTypeMultiseat = 2,
		k_EAccountTypeGameServer = 3,
		k_EAccountTypeAnonGameServer = 4,
		k_EAccountTypePending = 5,
		k_EAccountTypeContentServer = 6,
		k_EAccountTypeClan = 7,
		k_EAccountTypeChat = 8,
		k_EAccountTypeConsoleUser = 9,
		k_EAccountTypeAnonUser = 10,
		k_EAccountTypeMax = 11
	};
}
