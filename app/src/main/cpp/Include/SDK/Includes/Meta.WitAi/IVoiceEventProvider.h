#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		class IVoiceEventProvider
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Meta.WitAi", "IVoiceEventProvider", BNM::Image("Meta.WitAi.dll"));
			}
			
			
			/* @brief Orig Type: Meta.WitAi.Events.VoiceEvents */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_VoiceEvents() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_VoiceEvents", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
