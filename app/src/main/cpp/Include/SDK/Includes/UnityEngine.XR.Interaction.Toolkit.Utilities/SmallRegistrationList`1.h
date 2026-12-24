#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace XR {
		namespace Interaction {
			namespace Toolkit {
				namespace Utilities {
					class SmallRegistrationList$1 : public BNM::IL2CPP::Il2CppObject
					{
						public:
						static BNM::Class StaticClass() {
							return BNM::Class("UnityEngine.XR.Interaction.Toolkit.Utilities", "SmallRegistrationList`1", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T m_BufferChanges() {
							static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BufferChanges");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							return __bnm__field__();
						}
						/* @param value Orig Type: System.Boolean */
						void set_m_BufferChanges(bool value) {
							static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_BufferChanges");
							__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
							__bnm__field__.Set(value);
						}
						
						/* @brief Orig Type: System.Boolean */
						template <typename T = bool> T get_bufferChanges() {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_bufferChanges", 0);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
						}
						/* @brief Orig Type: System.Void */
						template <typename T = void> T set_bufferChanges(bool $value) {
							static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_bufferChanges", 1);
							return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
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
						
					};
				}
			}
		}
	}
}
