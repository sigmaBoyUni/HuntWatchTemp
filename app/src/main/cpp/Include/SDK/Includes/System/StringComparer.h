#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class StringComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "StringComparer", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.CultureAwareComparer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_invariantCulture() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invariantCulture");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.CultureAwareComparer */
		static void set_s_invariantCulture(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_invariantCulture");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.CultureAwareComparer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_invariantCultureIgnoreCase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_invariantCultureIgnoreCase");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.CultureAwareComparer */
		static void set_s_invariantCultureIgnoreCase(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_invariantCultureIgnoreCase");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.OrdinalCaseSensitiveComparer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ordinal() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ordinal");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.OrdinalCaseSensitiveComparer */
		static void set_s_ordinal(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ordinal");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.OrdinalIgnoreCaseComparer */
		template <typename T = BNM::IL2CPP::Il2CppObject*> static T s_ordinalIgnoreCase() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_ordinalIgnoreCase");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.OrdinalIgnoreCaseComparer */
		static void set_s_ordinalIgnoreCase(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("s_ordinalIgnoreCase");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.StringComparer */
		template <typename T = System::StringComparer*> static T get_InvariantCultureIgnoreCase() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_InvariantCultureIgnoreCase", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.StringComparer */
		template <typename T = System::StringComparer*> static T get_Ordinal() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Ordinal", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.StringComparer */
		template <typename T = System::StringComparer*> static T get_OrdinalIgnoreCase() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_OrdinalIgnoreCase", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* x, BNM::IL2CPP::Il2CppObject* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare_1(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode_1(BNM::Structures::Mono::String* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		
	};
}
