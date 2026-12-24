#pragma once
#include <BNMIncludes.hpp>

namespace Meta {
	namespace Voice {
		namespace Audio {
			class IAudioClipProvider
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Meta.Voice.Audio", "IAudioClipProvider", BNM::Image("Meta.WitAi.Lib.dll"));
				}
				
				
				/* @brief Orig Type: UnityEngine.AudioClip */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Clip() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Clip", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
