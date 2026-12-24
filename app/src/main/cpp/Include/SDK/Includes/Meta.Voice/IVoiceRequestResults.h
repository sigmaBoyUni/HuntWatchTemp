#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class IVoiceRequestResults
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "IVoiceRequestResults", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Message() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Message", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
