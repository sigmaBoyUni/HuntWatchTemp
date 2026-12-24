#pragma once
#include <BNMIncludes.hpp>

namespace Oculus {
	namespace Platform {
		namespace Models {
			class Error : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("Oculus.Platform.Models", "Error", BNM::Image("Oculus.Platform.dll"));
				}
				
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T Code() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_Code(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Code");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.Int32 */
				template <typename T = int> T HttpCode() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("HttpCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.Int32 */
				void set_HttpCode(int value) {
					static BNM::Field<int> __bnm__field__ = StaticClass().GetField("HttpCode");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T Message() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Message");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set_Message(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("Message");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				
			};
		}
	}
}
