#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class ITranscriptionEvent
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "ITranscriptionEvent", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnPartialTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnPartialTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: Meta.WitAi.Events.WitTranscriptionEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnFullTranscription() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnFullTranscription", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
