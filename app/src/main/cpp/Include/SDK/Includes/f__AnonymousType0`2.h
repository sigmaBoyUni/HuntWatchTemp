#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$f__AnonymousType0$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>f__AnonymousType0`2", BNM::Image("Sirenix.Serialization.dll"));
		}
		
		/* @brief Orig Type: <Assembly>j__TPar */
		template <typename T = void*> T $Assembly$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Assembly$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <Assembly>j__TPar */
		void set_$Assembly$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Assembly$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <Attribute>j__TPar */
		template <typename T = void*> T $Attribute$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$Attribute$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <Attribute>j__TPar */
		void set_$Attribute$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$Attribute$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: <Assembly>j__TPar */
		template <typename T = void*> T get_Assembly() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Assembly", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <Attribute>j__TPar */
		template <typename T = void*> T get_Attribute() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Attribute", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals_1(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString_1() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
