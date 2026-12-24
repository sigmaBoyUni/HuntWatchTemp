#pragma once
#include <BNMIncludes.hpp>

namespace UnityEngine {
	class GUISettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("UnityEngine", "GUISettings", BNM::Image("UnityEngine.IMGUIModule.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_DoubleClickSelectsWord() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_DoubleClickSelectsWord");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_DoubleClickSelectsWord(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_DoubleClickSelectsWord");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_TripleClickSelectsLine() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_TripleClickSelectsLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_TripleClickSelectsLine(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_TripleClickSelectsLine");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T m_CursorColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_m_CursorColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_CursorColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Single */
		template <typename T = float> T m_CursorFlashSpeed() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_CursorFlashSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Single */
		void set_m_CursorFlashSpeed(float value) {
			static BNM::Field<float> __bnm__field__ = StaticClass().GetField("m_CursorFlashSpeed");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T m_SelectionColor() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_SelectionColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_m_SelectionColor(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_SelectionColor");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		
	};
}
