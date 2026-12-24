#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class $$f__AnonymousType1$2 : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "<>f__AnonymousType1`2", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: <CurrentVersion>j__TPar */
		template <typename T = void*> T $CurrentVersion$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$CurrentVersion$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <CurrentVersion>j__TPar */
		void set_$CurrentVersion$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$CurrentVersion$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: <UpdatedSynchTest>j__TPar */
		template <typename T = void*> T $UpdatedSynchTest$i__Field() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$UpdatedSynchTest$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: <UpdatedSynchTest>j__TPar */
		void set_$UpdatedSynchTest$i__Field(void* value) {
			static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("$UpdatedSynchTest$i__Field");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: <CurrentVersion>j__TPar */
		template <typename T = void*> T get_CurrentVersion() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_CurrentVersion", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: <UpdatedSynchTest>j__TPar */
		template <typename T = void*> T get_UpdatedSynchTest() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_UpdatedSynchTest", 0);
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
