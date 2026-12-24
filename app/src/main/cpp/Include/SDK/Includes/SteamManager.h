#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class SteamManager : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "SteamManager", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_EverInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_EverInitialized");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_EverInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_EverInitialized");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: SteamManager */
		template <typename T = GlobalNamespace::SteamManager*> static T s_instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: SteamManager */
		static void set_s_instance(GlobalNamespace::SteamManager* value) {
			static BNM::Field<GlobalNamespace::SteamManager*> __bnm__field__ = StaticClass().GetField("s_instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_bInitialized() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_bInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_bInitialized(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_bInitialized");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: Steamworks.SteamAPIWarningMessageHook_t */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_SteamAPIWarningMessageHook() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SteamAPIWarningMessageHook");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: Steamworks.SteamAPIWarningMessageHook_t */
		void set_m_SteamAPIWarningMessageHook(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_SteamAPIWarningMessageHook");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: SteamManager */
		template <typename T = GlobalNamespace::SteamManager*> static T get_Instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T get_Initialized() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Initialized", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SteamAPIDebugTextHook(int nSeverity, BNM::IL2CPP::Il2CppObject* pchDebugText) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SteamAPIDebugTextHook", 2);
			return __bnm__method__(nSeverity, pchDebugText);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnEnable() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnEnable", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T OnDestroy() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("OnDestroy", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
