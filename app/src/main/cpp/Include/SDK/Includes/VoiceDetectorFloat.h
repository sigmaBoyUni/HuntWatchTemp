#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class VoiceDetectorFloat : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "VoiceDetectorFloat", BNM::Image("PhotonVoice.API.dll"));
		}
		
		
		/* @brief Orig Type: System.Single[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Process(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* buffer) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Process", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
		}
		
	};
}
