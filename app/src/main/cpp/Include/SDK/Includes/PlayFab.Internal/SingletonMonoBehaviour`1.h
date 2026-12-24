#pragma once
#include <BNMIncludes.hpp>

namespace PlayFab {
	namespace Internal {
		class SingletonMonoBehaviour$1 : public BNM::UnityEngine::MonoBehaviour
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("PlayFab.Internal", "SingletonMonoBehaviour`1", BNM::Image("PlayFab.dll"));
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T _instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("_instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: T */
			static void set__instance(void* value) {
				static BNM::Field<void*> __bnm__field__ = StaticClass().GetField("_instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: System.Boolean */
			template <typename T = bool> T initialized() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("initialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: System.Boolean */
			void set_initialized(bool value) {
				static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("initialized");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: T */
			template <typename T = void*> static T get_instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T CreateInstance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CreateInstance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Awake() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Initialize() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Initialize", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			
		};
	}
}
