#pragma once
#include <BNMIncludes.hpp>

namespace System {
	class CultureAwareComparer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("System", "CultureAwareComparer", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.Globalization.CompareOptions */
		template <typename T = int> static T ValidCompareMaskOffFlags() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("ValidCompareMaskOffFlags");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Globalization.CompareOptions */
		static void set_ValidCompareMaskOffFlags(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("ValidCompareMaskOffFlags");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Globalization.CompareInfo */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T _compareInfo() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_compareInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Globalization.CompareInfo */
		void set__compareInfo(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_compareInfo");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Globalization.CompareOptions */
		template <typename T = int> T _options() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Globalization.CompareOptions */
		void set__options(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("_options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T Compare(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Compare", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::Structures::Mono::String* x, BNM::Structures::Mono::String* y) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](x, y);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode(BNM::Structures::Mono::String* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* obj) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](obj);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GetObjectData(BNM::IL2CPP::Il2CppObject* info, BNM::IL2CPP::Il2CppObject* context) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObjectData", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](info, context);
		}
		
	};
}
