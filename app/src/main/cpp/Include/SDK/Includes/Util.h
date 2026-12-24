#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class Util : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "Util", BNM::Image("PhotonVoice.API.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> static T bestEncoderSampleRate(int f) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("bestEncoderSampleRate", 1);
			return __bnm__method__(f);
		}
		
	};
}
