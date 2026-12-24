#pragma once
#include <BNMIncludes.hpp>

namespace System {
	namespace Net {
		class CookieCollection : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("System.Net", "CookieCollection", BNM::Image("System.dll"));
			}
			
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T m_version() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Int32 */
			void set_m_version(int value) {
				static BNM::Field<int> __bnm__field__ = StaticClass().GetField("m_version");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Collections.ArrayList */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_list() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_list");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Collections.ArrayList */
			void set_m_list(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_list");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T m_TimeStamp() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TimeStamp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.DateTime */
			void set_m_TimeStamp(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_TimeStamp");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_has_other_versions() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_has_other_versions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_has_other_versions(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_has_other_versions");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T m_IsReadOnly() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IsReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_m_IsReadOnly(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IsReadOnly");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsReadOnly() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsReadOnly", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Net.Cookie */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item(int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
			}
			/* @brief Orig Type: System.Net.Cookie */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_Item_1(BNM::Structures::Mono::String* name) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Item", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](name);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add(BNM::IL2CPP::Il2CppObject* cookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Add_1(System::Net::CookieCollection* cookies) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Add", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookies);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T get_Count() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Count", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsSynchronized() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsSynchronized", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Object */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T get_SyncRoot() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_SyncRoot", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T CopyTo_1(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* array, int index) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](array, index);
			}
			/* @brief Orig Type: System.DateTime */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T TimeStamp(int how) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("TimeStamp", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](how);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T get_IsOtherVersionSeen() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_IsOtherVersionSeen", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T InternalAdd(BNM::IL2CPP::Il2CppObject* cookie, bool isStrict) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("InternalAdd", 2);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookie, isStrict);
			}
			/* @brief Orig Type: System.Int32 */
			template <typename T = int> T IndexOf(BNM::IL2CPP::Il2CppObject* cookie) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IndexOf", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](cookie);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T RemoveAt(int idx) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveAt", 1);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](idx);
			}
			/* @brief Orig Type: System.Collections.IEnumerator */
			template <typename T = BNM::IL2CPP::Il2CppObject*> T GetEnumerator() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetEnumerator", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
