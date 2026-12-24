#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class LayoutedWindow : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "LayoutedWindow", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GUI/WindowFunction */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Func() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUI/WindowFunction */
		void set_m_Func(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Func");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Rect */
		template <typename T = BNM::Structures::Unity::Rect> T m_ScreenRect() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ScreenRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Rect */
		void set_m_ScreenRect(BNM::Structures::Unity::Rect value) {
			static BNM::Field<BNM::Structures::Unity::Rect> __bnm__field__ = StaticClass().GetField("m_ScreenRect");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUILayoutOption[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_Options() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUILayoutOption[] */
		void set_m_Options(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_Options");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.GUIStyle */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Style() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Style");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIStyle */
		void set_m_Style(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Style");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T DoWindow(int windowID) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("DoWindow", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](windowID);
		}
		
	};
}
