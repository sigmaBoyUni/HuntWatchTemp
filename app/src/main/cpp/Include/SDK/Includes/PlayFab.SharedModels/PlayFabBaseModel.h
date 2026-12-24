#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace SharedModels {
		class PlayFabBaseModel : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.SharedModels", "PlayFabBaseModel", BNM::Image("PlayFab.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T ToJson() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToJson", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
