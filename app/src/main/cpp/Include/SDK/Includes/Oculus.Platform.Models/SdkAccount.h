#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class SdkAccount : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "SdkAccount", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: Oculus.Platform.SdkAccountType */
				template <typename T = int> T AccountType() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AccountType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: Oculus.Platform.SdkAccountType */
				void set_AccountType(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("AccountType");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.UInt64 */
				template <typename T = BNM::Types::ulong> T UserId() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("UserId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.UInt64 */
				void set_UserId(BNM::Types::ulong value) {
					static BNM::Field<BNM::Types::ulong> __bnm__field__ = StaticClass().GetField("UserId");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
