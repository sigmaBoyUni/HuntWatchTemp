#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace CloudScriptModels {
		class EmptyResult : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.CloudScriptModels", "EmptyResult", BNM::Image("PlayFab.dll"));
			}
			
			
			
		};
	}
}
