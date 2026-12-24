#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class IVoipPCMSource
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "IVoipPCMSource", BNM::Image("Oculus.Platform.dll"));
			}
			
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetPCM(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* dest, int length) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetPCM", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest, length);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T SetSenderID(BNM::Types::ulong senderID) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetSenderID", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](senderID);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PeekSizeElements() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekSizeElements", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
