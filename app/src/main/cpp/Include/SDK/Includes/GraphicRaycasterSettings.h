#pragma once
#include <BNMIncludes.hpp>

namespace GlobalNamespace {
	class GraphicRaycasterSettings : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("", "GraphicRaycasterSettings", BNM::Image("Unity.XR.Interaction.Toolkit.dll"));
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T $present$() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("$present$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_$present$(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("$present$");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.LayerMask */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockingMask() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.LayerMask */
		void set_m_BlockingMask(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockingMask");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.UI.GraphicRaycaster/BlockingObjects */
		template <typename T = BNM::IL2CPP::Il2CppObject*> T m_BlockingObjects() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_BlockingObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.UI.GraphicRaycaster/BlockingObjects */
		void set_m_BlockingObjects(BNM::IL2CPP::Il2CppObject* value) {
			static BNM::Field<BNM::IL2CPP::Il2CppObject*> __bnm__field__ = StaticClass().GetField("m_BlockingObjects");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_IgnoreReversedGraphics() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_IgnoreReversedGraphics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_IgnoreReversedGraphics(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_IgnoreReversedGraphics");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_present() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_present", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_present(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_present", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyFrom(BNM::IL2CPP::Il2CppObject* source) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyFrom", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](source);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T CopyTo(BNM::IL2CPP::Il2CppObject* dest) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("CopyTo", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](dest);
		}
		
	};
}
