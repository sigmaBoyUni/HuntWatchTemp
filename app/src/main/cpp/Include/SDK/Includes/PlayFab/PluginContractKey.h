#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	struct PluginContractKey
	{
		static BNM::Class StaticClass() {
			return BNM::Class("PlayFab", "PluginContractKey", BNM::Image("PlayFab.dll"));
		}
		
		int _pluginContract;
		BNM::Structures::Mono::String* _pluginName;
		
		
	};
}
