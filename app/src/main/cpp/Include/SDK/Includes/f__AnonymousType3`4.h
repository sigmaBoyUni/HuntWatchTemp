#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$f__AnonymousType3$4 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>f__AnonymousType3`4", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: <playerdoing>j__TPar */
		template <typename T = void*> T $playerdoing$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$playerdoing$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <playerdoing>j__TPar */
		void set_$playerdoing$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$playerdoing$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <reason>j__TPar */
		template <typename T = void*> T $reason$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$reason$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <reason>j__TPar */
		void set_$reason$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$reason$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <target>j__TPar */
		template <typename T = void*> T $target$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$target$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <target>j__TPar */
		void set_$target$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$target$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <todo>j__TPar */
		template <typename T = void*> T $todo$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$todo$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <todo>j__TPar */
		void set_$todo$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$todo$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: <playerdoing>j__TPar */
		template <typename T = void*> T get_playerdoing() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_playerdoing", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <reason>j__TPar */
		template <typename T = void*> T get_reason() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_reason", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <target>j__TPar */
		template <typename T = void*> T get_target() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_target", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <todo>j__TPar */
		template <typename T = void*> T get_todo() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_todo", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T Equals(BNM::IL2CPP::Il2CppObject* $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Equals", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T GetHashCode() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetHashCode", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.String */
		template <typename T = BNM::Structures::Mono::String*> T ToString() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ToString", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
