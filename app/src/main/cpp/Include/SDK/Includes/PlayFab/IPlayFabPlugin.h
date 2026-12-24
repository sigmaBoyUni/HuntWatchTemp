#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	class IPlayFabPlugin
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "IPlayFabPlugin", BNM::Image("PlayFab.dll"));
		}
		
		
		
	};
}
