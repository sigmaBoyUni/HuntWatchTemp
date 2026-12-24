#pragma once
#include <BNMIncludes.hpp>

namespace CSCore {
	class IReadableAudioSource$1
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("CSCore", "IReadableAudioSource`1", BNM::Image("PhotonVoice.dll"));
		}
		
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Read(void* buffer, int offset, int count) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 3);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer, offset, count);
		}
		
	};
}
