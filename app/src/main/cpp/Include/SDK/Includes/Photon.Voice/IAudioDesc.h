#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IAudioDesc
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IAudioDesc", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_SamplingRate() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SamplingRate", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Channels() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Channels", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
