#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		class VoipPCMSourceNative : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Oculus.Platform", "VoipPCMSourceNative", BNM::Image("Oculus.Platform.dll"));
			}
			
			/* @brief Orig Type: System.UInt64 */
			template <typename T = BNM::Types::ulong> T senderID() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("senderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.UInt64 */
			void set_senderID(BNM::Types::ulong value) {
				static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("senderID");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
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
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T PeekSizeElements() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("PeekSizeElements", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Update() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
