#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace IO {
		namespace Enumeration {
			class FileSystemEnumerable$1 : public BNM::IL2CPP::Il2CppObject
			{
				public:
				static BNM::Class StaticClass() {
					return BNM::Class("System.IO.Enumeration", "FileSystemEnumerable`1", BNM::Image("mscorlib.dll"));
				}
				
				/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/DelegateEnumerator<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T _enumerator() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_enumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/DelegateEnumerator<TResult> */
				void set__enumerator(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_enumerator");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindTransform<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T _transform() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_transform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindTransform<TResult> */
				void set__transform(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_transform");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.EnumerationOptions */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T _options() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.EnumerationOptions */
				void set__options(BNM::IL2CPP::Il2CppObject* value) {
					static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_options");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.String */
				template <typename T = BNM::Structures::Mono::String*> T _directory() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_directory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.String */
				void set__directory(BNM::Structures::Mono::String* value) {
					static BNM::Field<BNM::Structures::Mono::String*> __bnm__field__ = StaticClass().GetField("_directory");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindPredicate<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T $ShouldIncludePredicate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ShouldIncludePredicate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindPredicate<TResult> */
				void set_$ShouldIncludePredicate$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$ShouldIncludePredicate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindPredicate<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T $ShouldRecursePredicate$() {
					static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$ShouldRecursePredicate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					return __bnm__field__();
				}
				/* @param value Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindPredicate<TResult> */
				void set_$ShouldRecursePredicate$(void* /*GENERICTYPE*/ value) {
					static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$ShouldRecursePredicate$");
					__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
					__bnm__field__.Set(value);
				}
				
				/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindPredicate<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T get_ShouldIncludePredicate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldIncludePredicate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Void */
				template <typename T = void> T set_ShouldIncludePredicate(void* /*GENERICTYPE*/ $value) {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_ShouldIncludePredicate", 1);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
				}
				/* @brief Orig Type: System.IO.Enumeration.FileSystemEnumerable`1/FindPredicate<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T get_ShouldRecursePredicate() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ShouldRecursePredicate", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.Generic.IEnumerator`1<TResult> */
				template <typename T = void* /*GENERICTYPE*/> T GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				/* @brief Orig Type: System.Collections.IEnumerator */
				template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
					static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
					return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
				}
				
			};
		}
	}
}
