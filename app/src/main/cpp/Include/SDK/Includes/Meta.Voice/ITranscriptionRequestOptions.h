#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		class ITranscriptionRequestOptions
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.Voice", "ITranscriptionRequestOptions", BNM::Image("Meta.WitAi.Lib.dll"));
			}
			
			
			/* @brief Orig Type: System.Single */
			template <typename T = float> T get_AudioThreshold() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioThreshold", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
