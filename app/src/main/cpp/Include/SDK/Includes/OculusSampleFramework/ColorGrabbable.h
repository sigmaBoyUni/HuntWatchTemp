#pragma once
#include <BNMIncludes.hpp>

namespace OculusSampleFramework {
	class ColorGrabbable : public BNM::IL2CPP::Il2CppObject
	{
		public:
		static BNM::Class StaticClass() {
			return BNM::Class("OculusSampleFramework", "ColorGrabbable", BNM::Image("Assembly-CSharp.dll"));
		}
		
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T COLOR_GRAB() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLOR_GRAB");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_COLOR_GRAB(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("COLOR_GRAB");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> static T COLOR_HIGHLIGHT() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("COLOR_HIGHLIGHT");
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		static void set_COLOR_HIGHLIGHT(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("COLOR_HIGHLIGHT");
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.Color */
		template <typename T = BNM::Structures::Unity::Color> T m_color() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_color");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.Color */
		void set_m_color(BNM::Structures::Unity::Color value) {
			static BNM::Field<BNM::Structures::Unity::Color> __bnm__field__ = StaticClass().GetField("m_color");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: UnityEngine.MeshRenderer[] */
		template <typename T = BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> T m_meshRenderers() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_meshRenderers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: UnityEngine.MeshRenderer[] */
		void set_m_meshRenderers(BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>* value) {
			static BNM::Field<BNM::Structures::Mono::Array<BNM::IL2CPP::Il2CppObject*>*> __bnm__field__ = StaticClass().GetField("m_meshRenderers");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T m_highlight() {
			static BNM::Field<T> __bnm__field__ = StaticClass().GetField("m_highlight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			return __bnm__field__();
		}
		/* @param value Orig Type: System.Boolean */
		void set_m_highlight(bool value) {
			static BNM::Field<bool> __bnm__field__ = StaticClass().GetField("m_highlight");
			__bnm__field__.SetInstance((BNM::IL2CPP::Il2CppObject*)this);
			__bnm__field__.Set(value);
		}
		
		/* @brief Orig Type: System.Boolean */
		template <typename T = bool> T get_Highlight() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("get_Highlight", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T set_Highlight(bool $value) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("set_Highlight", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]($value);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T UpdateColor() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("UpdateColor", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabBegin(BNM::IL2CPP::Il2CppObject* hand, BNM::IL2CPP::Il2CppObject* grabPoint) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabBegin", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](hand, grabPoint);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T GrabEnd(BNM::Structures::Unity::Vector3 linearVelocity, BNM::Structures::Unity::Vector3 angularVelocity) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("GrabEnd", 2);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](linearVelocity, angularVelocity);
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T Awake() {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("Awake", 0);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this]();
		}
		/* @brief Orig Type: System.Void */
		template <typename T = void> T SetColor(BNM::Structures::Unity::Color color) {
			static BNM::Method<T> __bnm__method__ = StaticClass().GetMethod("SetColor", 1);
			return __bnm__method__[(BNM::IL2CPP::Il2CppObject*)this](color);
		}
		
	};
}
