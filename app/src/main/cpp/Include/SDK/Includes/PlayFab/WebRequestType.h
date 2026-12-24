#pragma once
#include <BNMIncludes.hpp>

#undef UnityWebRequest
#undef HttpWebRequest
#undef CustomHttp
namespace PlayFab {
	enum class WebRequestType : int
	{
		UnityWebRequest = 0,
		HttpWebRequest = 1,
		CustomHttp = 2
	};
}
