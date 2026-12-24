#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class AudioListener : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "AudioListener", BNM::Image("UnityEngine.AudioModule.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_pause() {
			static auto __bnm__method__ = (T(*)())BNM::GetExternMethod("UnityEngine::AudioListener::get_pause");
			return (T)__bnm__method__();
		}
		
	};
}
