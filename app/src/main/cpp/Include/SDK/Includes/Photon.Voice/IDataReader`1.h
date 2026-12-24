#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IDataReader$1
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IDataReader`1", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Read(void* buffer) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Read", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](buffer);
			}
			
		};
	}
}
