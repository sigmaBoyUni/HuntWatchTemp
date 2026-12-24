#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class RegistrationList$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "RegistrationList`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T m_UnorderedBufferedAdd() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnorderedBufferedAdd");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.HashSet`1<T> */
						void set_m_UnorderedBufferedAdd(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnorderedBufferedAdd");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T m_UnorderedBufferedRemove() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnorderedBufferedRemove");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.HashSet`1<T> */
						void set_m_UnorderedBufferedRemove(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnorderedBufferedRemove");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T m_UnorderedRegisteredSnapshot() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnorderedRegisteredSnapshot");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.HashSet`1<T> */
						void set_m_UnorderedRegisteredSnapshot(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnorderedRegisteredSnapshot");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						/* @brief Orig Type: System.Collections.Generic.HashSet`1<T> */
						template <typename T = void* /*GENERICTYPE*/> T m_UnorderedRegisteredItems() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_UnorderedRegisteredItems");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Collections.Generic.HashSet`1<T> */
						void set_m_UnorderedRegisteredItems(void* /*GENERICTYPE*/ value) {
							static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_UnorderedRegisteredItems");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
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
						/* @brief Orig Type: System.Void */
						template <typename T = void> T OnItemMovedImmediately(void* item, int newIndex) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnItemMovedImmediately", 2);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](item, newIndex);
						}
						
					};
				}
			}
		}
	}
}
