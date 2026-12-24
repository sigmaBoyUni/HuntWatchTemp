#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class IAudioSourceProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "IAudioSourceProvider", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.AudioSource */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_AudioSource() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_AudioSource", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
