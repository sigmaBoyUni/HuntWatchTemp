#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUIWordWrapSizer : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUIWordWrapSizer", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.GUIContent */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_Content() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_Content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.GUIContent */
		void set_m_Content(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_Content");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ForcedMinHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForcedMinHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ForcedMinHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ForcedMinHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_ForcedMaxHeight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_ForcedMaxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_ForcedMaxHeight(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_ForcedMaxHeight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcWidth() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcWidth", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CalcHeight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CalcHeight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		
	};
}
