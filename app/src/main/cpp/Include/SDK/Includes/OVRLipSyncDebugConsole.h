#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class OVRLipSyncDebugConsole : public BNM::UnityEngine::MonoBehaviour
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "OVRLipSyncDebugConsole", BNM::Image("Oculus.LipSync.dll"));
		}
		
		/* @brief Orig Type: System.Collections.ArrayList */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T messages() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("messages");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Collections.ArrayList */
		void set_messages(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("messages");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Int32 */
		template <typename T = int> T maxMessages() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("maxMessages");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Int32 */
		void set_maxMessages(int value) {
			static BNM::Field<int> __bnm__field__ = StaticClass().GetField("maxMessages");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.Text */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T textMsg() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("textMsg");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.Text */
		void set_textMsg(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("textMsg");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: OVRLipSyncDebugConsole */
		template <typename T = GlobalNamespace::OVRLipSyncDebugConsole*> static T s_Instance() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
			return __bnm__field__();
		}
		/* @param value Orig Type: OVRLipSyncDebugConsole */
		static void set_s_Instance(GlobalNamespace::OVRLipSyncDebugConsole* value) {
			static BNM::Field<GlobalNamespace::OVRLipSyncDebugConsole*> __bnm__field__ = StaticClass().GetField("s_Instance");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T clearTimeoutOn() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clearTimeoutOn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_clearTimeoutOn(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("clearTimeoutOn");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T clearTimeout() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("clearTimeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_clearTimeout(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("clearTimeout");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: OVRLipSyncDebugConsole */
		template <typename T = GlobalNamespace::OVRLipSyncDebugConsole*> static T get_instance() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Update() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Update", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Init() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Init", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Log(BNM::Structures::Mono::String* message) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 1);
			return __bnm__method__(message);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Log_1(BNM::Structures::Mono::String* message, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Log", 2);
			return __bnm__method__(message, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T Clear() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Clear", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T ClearTimeout(float timeToClear) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearTimeout", 1);
			return __bnm__method__(timeToClear);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T AddMessage(BNM::Structures::Mono::String* message, BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("AddMessage", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](message, color);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T ClearMessages() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("ClearMessages", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetClearTimeout(float timeout) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetClearTimeout", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](timeout);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Prune() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Prune", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Display() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Display", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
