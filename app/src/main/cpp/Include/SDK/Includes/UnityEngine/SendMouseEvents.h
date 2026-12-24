#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class SendMouseEvents : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "SendMouseEvents", BNM::Image("UnityEngine.InputLegacyModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_MouseUsed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MouseUsed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_MouseUsed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_MouseUsed");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SendMouseEvents/HitInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_LastHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_LastHit");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SendMouseEvents/HitInfo[] */
		static void set_m_LastHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_LastHit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SendMouseEvents/HitInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_MouseDownHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_MouseDownHit");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SendMouseEvents/HitInfo[] */
		static void set_m_MouseDownHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_MouseDownHit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.SendMouseEvents/HitInfo[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_CurrentHit() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CurrentHit");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.SendMouseEvents/HitInfo[] */
		static void set_m_CurrentHit(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_CurrentHit");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Camera[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> static T m_Cameras() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Cameras");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Camera[] */
		static void set_m_Cameras(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Cameras");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Func`1<System.Collections.Generic.KeyValuePair`2<System.Int32,UnityEngine.Vector2>> */
		template <typename T = void* /*GENERICTYPE*/> static T s_GetMouseState() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_GetMouseState");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Func`1<System.Collections.Generic.KeyValuePair`2<System.Int32,UnityEngine.Vector2>> */
		static void set_s_GetMouseState(void* /*GENERICTYPE*/ value) {
			static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("s_GetMouseState");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Vector2 */
		template <typename T = BNM::Structures::Unity::Vector2> static T s_MousePosition() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MousePosition");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Vector2 */
		static void set_s_MousePosition(BNM::Structures::Unity::Vector2 value) {
			static BNM::Field<BNM::Structures::Unity::Vector2> __bnm__field__ = StaticClass().GetField("s_MousePosition");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_MouseButtonPressedThisFrame() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MouseButtonPressedThisFrame");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_MouseButtonPressedThisFrame(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_MouseButtonPressedThisFrame");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> static T s_MouseButtonIsPressed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_MouseButtonIsPressed");
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		static void set_s_MouseButtonIsPressed(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("s_MouseButtonIsPressed");
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T UpdateMouse() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateMouse", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SetMouseMoved() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetMouseMoved", 0);
			return __bnm__method__();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T DoSendMouseEvents(int skipRTCameras) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoSendMouseEvents", 1);
			return __bnm__method__(skipRTCameras);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> static T SendEvents(int i, BNM::IL2CPP::Il2CppObject* hit) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SendEvents", 2);
			return __bnm__method__(i, hit);
		}
		
	};
}
