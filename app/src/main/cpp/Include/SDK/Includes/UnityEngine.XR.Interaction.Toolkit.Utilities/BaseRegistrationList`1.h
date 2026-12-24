#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class BaseRegistrationList$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "BaseRegistrationList`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.List`1<T>> */
						template <typename T = void* /*GENERICTYPE*/> static T s_BufferedListPool() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_BufferedListPool");
							return __bnm__field__();
						}
						/* @param value Orig Type: UnityEngine.XR.Interaction.Toolkit.Utilities.Pooling.LinkedPool`1<System.Collections.Generic.List`1<T>> */
						static void set_s_BufferedListPool(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_BufferedListPool");
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T $registeredSnapshot$() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$registeredSnapshot$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<T> */
						void set_$registeredSnapshot$(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("$registeredSnapshot$");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T m_BufferedAdd() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BufferedAdd");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<T> */
						void set_m_BufferedAdd(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BufferedAdd");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.List`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T m_BufferedRemove() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BufferedRemove");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.List`1<T> */
						void set_m_BufferedRemove(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_BufferedRemove");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Collections.Generic.List`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T get_registeredSnapshot() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_registeredSnapshot", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_flushedCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_flushedCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_bufferedAddCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bufferedAddCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Int32 */
						template <typename T = int> T get_bufferedRemoveCount() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bufferedRemoveCount", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T AddToBufferedAdd(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToBufferedAdd", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T RemoveFromBufferedAdd(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromBufferedAdd", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ClearBufferedAdd() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBufferedAdd", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T AddToBufferedRemove(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddToBufferedRemove", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T RemoveFromBufferedRemove(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("RemoveFromBufferedRemove", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T ClearBufferedRemove() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearBufferedRemove", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T IsRegistered(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsRegistered", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T IsStillRegistered(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("IsStillRegistered", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T Register(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T Unregister(void* item) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T Flush() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Flush", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T GetRegisteredItems(void* /*GENERICTYPE*/ results) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredItems", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](results);
						}
						/* @brief Orig Type: T */
						template <typename T = void*> T GetRegisteredItemAt(int index) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GetRegisteredItemAt", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](index);
						}
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T MoveItemImmediately(void* item, int newIndex) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("MoveItemImmediately", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, newIndex);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnItemMovedImmediately(void* item, int newIndex) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemMovedImmediately", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, newIndex);
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T UnregisterAll() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UnregisterAll", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> static T EnsureCapacity(void* /*GENERICTYPE*/ list, int capacity) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("EnsureCapacity", 2);
							return __bnm__method__(list, capacity);
						}
						
					};
				}
			}
		}
	}
}
