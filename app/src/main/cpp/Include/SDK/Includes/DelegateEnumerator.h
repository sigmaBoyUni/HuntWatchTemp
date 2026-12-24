#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class DelegateEnumerator : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "DelegateEnumerator", BNM::Image("mscorlib.dll"));
		}
		
		/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1<TResult> */
		template <typename T = void* /*GENERICTYPE*/> T _enumerable() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enumerable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.IO.Enumeration.FileSystemEnumerable`1<TResult> */
		void set__enumerable(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_enumerable");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: TResult */
		template <typename T = void*> T TransformEntry(BNM::IL2CPP::Il2CppObject* entry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TransformEntry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldRecurseIntoEntry(BNM::IL2CPP::Il2CppObject* entry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldRecurseIntoEntry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T ShouldIncludeEntry(BNM::IL2CPP::Il2CppObject* entry) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ShouldIncludeEntry", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](entry);
		}
		
	};
}
