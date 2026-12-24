#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Resources {
		class RuntimeResourceSet : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Resources", "RuntimeResourceSet", BNM::Image("mscorlib.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> static T Version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("Version");
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			static void set_Version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("Version");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceLocator> */
			template <typename T = void* /*GENERICTYPE*/> T _resCache() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_resCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceLocator> */
			void set__resCache(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_resCache");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Resources.ResourceReader */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T _defaultReader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_defaultReader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Resources.ResourceReader */
			void set__defaultReader(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("_defaultReader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceLocator> */
			template <typename T = void* /*GENERICTYPE*/> T _caseInsensitiveTable() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_caseInsensitiveTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.Generic.Dictionary`2<System.String,System.Resources.ResourceLocator> */
			void set__caseInsensitiveTable(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("_caseInsensitiveTable");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T _haveReadFromReader() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_haveReadFromReader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set__haveReadFromReader(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("_haveReadFromReader");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Dispose(bool disposing) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Dispose", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](disposing);
			}
			/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T System_Collections_IEnumerable_GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("System.Collections.IEnumerable.GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Collections.IDictionaryEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumeratorHelper() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumeratorHelper", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.String */
			template <typename T = BNM::Structures::Mono::String*> T GetString_1(BNM::Structures::Mono::String* key, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetString", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, ignoreCase);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetObject(BNM::Structures::Mono::String* key) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObject", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetObject_1(BNM::Structures::Mono::String* key, bool ignoreCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObject", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, ignoreCase);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetObject_2(BNM::Structures::Mono::String* key, bool ignoreCase, bool isString) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetObject", 3);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](key, ignoreCase, isString);
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T ResolveResourceLocator(BNM::IL2CPP::Il2CppObject* resLocation, BNM::Structures::Mono::String* key, void* /*GENERICTYPE*/ copyOfCache, bool keyInWrongCase) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ResolveResourceLocator", 4);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](resLocation, key, copyOfCache, keyInWrongCase);
			}
			
		};
	}
}
