#pragma once
#include <BNMIncludes.hpp>

namespace Sirenix {
	namespace Utilities {
		class GlobalConfig$1 : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("Sirenix.Utilities", "GlobalConfig`1", BNM::Image("Sirenix.Utilities.dll"));
			}
			
			/* @brief Orig Type: Sirenix.Utilities.GlobalConfigAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T configAttribute() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("configAttribute");
				return __bnm__field__();
			}
			/* @param value Orig Type: Sirenix.Utilities.GlobalConfigAttribute */
			static void set_configAttribute(BNM::IL2CPP::Il2CppObject* value) {
				static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("configAttribute");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			static void set_instance(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("instance");
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: Sirenix.Utilities.GlobalConfigAttribute */
			template <typename T = BNM::IL2CPP::Il2CppObject*> static T get_ConfigAttribute() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_ConfigAttribute", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> static T get_HasInstanceLoaded() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_HasInstanceLoaded", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: T */
			template <typename T = void*> static T get_Instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T LoadInstanceIfAssetExists() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("LoadInstanceIfAssetExists", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OpenInEditor() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OpenInEditor", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConfigInstanceFirstAccessed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConfigInstanceFirstAccessed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T OnConfigAutoCreated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnConfigAutoCreated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Utilities_IGlobalConfigEvents_OnConfigAutoCreated() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Utilities.IGlobalConfigEvents.OnConfigAutoCreated", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Sirenix_Utilities_IGlobalConfigEvents_OnConfigInstanceFirstAccessed() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Sirenix.Utilities.IGlobalConfigEvents.OnConfigInstanceFirstAccessed", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
