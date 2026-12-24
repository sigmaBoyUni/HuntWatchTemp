#pragma once
#include <BNMIncludes.hpp>

namespace Photon {
	namespace Voice {
		class IEncoder
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Photon.Voice", "IEncoder", BNM::Image("PhotonVoice.API.dll"));
			}
			
			
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T get_Error() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Error", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T set_Output(void* /*GENERICTYPE*/ $value) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Output", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
			}
			/* @brief Orig Type: System.ArraySegment`1<System.Byte> */
			template <typename T = void* /*GENERICTYPE*/> T DequeueOutput(BNM::Types::byte* flags) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DequeueOutput", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](flags);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T EndOfStream() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EndOfStream", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: I */
			template <typename T = void*> T GetPlatformAPI() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPlatformAPI", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
