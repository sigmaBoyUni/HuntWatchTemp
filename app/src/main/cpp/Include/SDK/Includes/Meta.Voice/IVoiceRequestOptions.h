#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class IVoiceRequestOptions
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "IVoiceRequestOptions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_RequestId() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_RequestId", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
