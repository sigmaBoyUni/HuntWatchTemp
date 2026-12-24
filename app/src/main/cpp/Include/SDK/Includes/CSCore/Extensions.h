#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class Extensions

	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "Extensions", BNM::Image("PhotonVoice.dll"));
		}
		
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsPCM(BNM::IL2CPP::Il2CppObject* waveFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsPCM", 1);
			return __bnm__method__(waveFormat);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T IsIeeeFloat(BNM::IL2CPP::Il2CppObject* waveFormat) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsIeeeFloat", 1);
			return __bnm__method__(waveFormat);
		}
		
	};
}
