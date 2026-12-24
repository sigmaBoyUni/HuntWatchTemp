#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class HttpTransferUpdate : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "HttpTransferUpdate", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T ID() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_ID(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("ID");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Byte[] */
				template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T Payload() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Payload");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Byte[] */
				void set_Payload(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
					static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("Payload");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Boolean */
				template <typename T = bool> T IsCompleted() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("IsCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Boolean */
				void set_IsCompleted(bool value) {
					static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("IsCompleted");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
