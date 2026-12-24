#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace WitAi {
		namespace ServiceReferences {
			class AudioInputServiceReference : public BNM::UnityEngine::MonoBehaviour
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.WitAi.ServiceReferences", "AudioInputServiceReference", BNM::Image("Meta.WitAi.dll"));
				}
				
				
				/* @brief Orig Type: Meta.WitAi.Interfaces.IAudioInputEvents */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioEvents() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioEvents", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
