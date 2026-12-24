#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Factory

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Factory", BNM::Image("PhotonVoice.API.dll"));
		}
		
		
		/* @brief Orig Type: Photon.Voice.IEncoder */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T CreateEncoder(BNM::IL2CPP::Il2CppObject* i, BNM::IL2CPP::Il2CppObject* logger) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateEncoder", 2);
			return __bnm__method__(i, logger);
		}
		
	};
}
