#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace Interfaces {
			class IAudioInputEvents
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.Interfaces", "IAudioInputEvents", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Events.WitMicLevelChangedEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicAudioLevelChanged() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicAudioLevelChanged", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicStartedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicStartedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: UnityEngine.Events.UnityEvent */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_OnMicStoppedListening() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OnMicStoppedListening", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
