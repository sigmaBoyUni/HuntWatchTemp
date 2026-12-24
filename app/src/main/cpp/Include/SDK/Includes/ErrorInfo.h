#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	struct ErrorInfo
	{
		static BNM::Class StaticClass() {
			return BNM::Class("", "ErrorInfo", BNM::Image("mscorlib.dll"));
		}
		
		int _error;
		int _rawErrno;
		
		
	};
}
