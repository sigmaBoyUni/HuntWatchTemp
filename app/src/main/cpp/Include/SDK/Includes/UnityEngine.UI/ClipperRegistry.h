#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	namespace UI {
		class ClipperRegistry : public BNM::IL2CPP::Il2CppObject
		{
			public:
			static BNM::Class StaticClass() {
				return BNM::Class("UnityEngine.UI", "ClipperRegistry", BNM::Image("UnityEngine.UI.dll"));
			}
			
			/* @brief Orig Type: UnityEngine.UI.ClipperRegistry */
			template <typename T = UnityEngine::UI::ClipperRegistry*> static T s_Instance() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("s_Instance");
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.ClipperRegistry */
			static void set_s_Instance(UnityEngine::UI::ClipperRegistry* value) {
				static BNM::Field<UnityEngine::UI::ClipperRegistry*> __bnm__field__ = StaticClass().GetField("s_Instance");
				__bnm__field__.Set(value);
			}
			/* @brief Orig Type: UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.IClipper> */
			template <typename T = void* /*GENERICTYPE*/> T m_Clippers() {
				static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Clippers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				return __bnm__field__();
			}
			/* @param value Orig Type: UnityEngine.UI.Collections.IndexedSet`1<UnityEngine.UI.IClipper> */
			void set_m_Clippers(void* /*GENERICTYPE*/ value) {
				static BNM::Field<void* /*GENERICTYPE*/> __bnm__field__ = StaticClass().GetField("m_Clippers");
				__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
				__bnm__field__.Set(value);
			}
			
			/* @brief Orig Type: UnityEngine.UI.ClipperRegistry */
			template <typename T = UnityEngine::UI::ClipperRegistry*> static T get_instance() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_instance", 0);
				return __bnm__method__();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> T Cull() {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Cull", 0);
				return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Register(BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Register", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Unregister(BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Unregister", 1);
				return __bnm__method__(c);
			}
			/* @brief Orig Type: System.Void */
			template <typename T = void> static T Disable(BNM::IL2CPP::Il2CppObject* c) {
				static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Disable", 1);
				return __bnm__method__(c);
			}
			
		};
	}
}
