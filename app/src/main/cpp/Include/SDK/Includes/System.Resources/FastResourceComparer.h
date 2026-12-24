#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class FastResourceComparer : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "FastResourceComparer", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Resources.FastResourceComparer */
			template <typename T = System::Resources::FastResourceComparer*> static T Default() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Default");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.FastResourceComparer */
			static void set_Default(System::Resources::FastResourceComparer* value) {
				static BNM::Field<System::Resources::FastResourceComparer*> __bnm__field__ = StaticClass().GetField("Default");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T GetHashCode_1(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T HashFunction(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("HashFunction", 1);
				return __bnm__method__(key);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T Compare_1(BNM::Structures::Mono::String* a, BNM::Structures::Mono::String* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals(BNM::Structures::Mono::String* a, BNM::Structures::Mono::String* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* a, BNM::IL2CPP::Il2CppObject* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](a, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareOrdinal(BNM::Structures::Mono::String* a, BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int bCharLength) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinal", 3);
				return __bnm__method__(a, bytes, bCharLength);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareOrdinal_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* bytes, int aCharLength, BNM::Structures::Mono::String* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinal", 3);
				return __bnm__method__(bytes, aCharLength, b);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T CompareOrdinal_2(void* /*POINTER*/ a, int byteLen, BNM::Structures::Mono::String* b) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CompareOrdinal", 3);
				return __bnm__method__(a, byteLen, b);
			}
			
		};
	}
}
