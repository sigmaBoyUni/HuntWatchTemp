#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CaseInsensitiveAscii : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CaseInsensitiveAscii", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Net.CaseInsensitiveAscii */
			template <typename T = System::Net::CaseInsensitiveAscii*> static T StaticInstance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("StaticInstance");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Net.CaseInsensitiveAscii */
			static void set_StaticInstance(System::Net::CaseInsensitiveAscii* value) {
				static BNM::Field<System::Net::CaseInsensitiveAscii*> __bnm__field__ = StaticClass().GetField("StaticInstance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Byte[] */
			template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T AsciiToLower() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("AsciiToLower");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Byte[] */
			static void set_AsciiToLower(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
				static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("AsciiToLower");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* myObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](myObject);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* firstObject, BNM::IL2CPP::Il2CppObject* secondObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstObject, secondObject);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T FastGetHashCode(BNM::Structures::Mono::String* myString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("FastGetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](myString);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* firstObject, BNM::IL2CPP::Il2CppObject* secondObject) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](firstObject, secondObject);
			}
			
		};
	}
}
